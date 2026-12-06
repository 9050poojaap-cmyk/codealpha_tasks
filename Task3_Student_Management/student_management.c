
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "students.dat"
#define TEMP_FILE "temp.dat"

struct Student
{
    int rollNo;
    char name[50];
    int age;
    float marks;
};

// Function to check whether a roll number already exists
int rollNumberExists(int rollNo)
{
    FILE *fp = fopen(FILE_NAME, "rb");
    struct Student s;

    if (fp == NULL)
        return 0;

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);
    return 0;
}

// Function to add a student
void addStudent()
{
    FILE *fp;
    struct Student s;

    printf("\nEnter Roll Number: ");
    if (scanf("%d", &s.rollNo) != 1)
    {
        printf("Invalid input!\n");
        return;
    }

    if (rollNumberExists(s.rollNo))
    {
        printf("A student with this roll number already exists!\n");
        return;
    }

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s.name);

    printf("Enter Age: ");
    if (scanf("%d", &s.age) != 1 || s.age <= 0)
    {
        printf("Invalid age!\n");
        return;
    }

    printf("Enter Marks (0-100): ");
    if (scanf("%f", &s.marks) != 1 ||
        s.marks < 0 || s.marks > 100)
    {
        printf("Invalid marks!\n");
        return;
    }

    fp = fopen(FILE_NAME, "ab");

    if (fp == NULL)
    {
        printf("Unable to open student file!\n");
        return;
    }

    if (fwrite(&s, sizeof(struct Student), 1, fp) == 1)
        printf("\nStudent record added successfully!\n");
    else
        printf("\nError saving student record!\n");

    fclose(fp);
}

// Function to display all students
void displayStudents()
{
    FILE *fp = fopen(FILE_NAME, "rb");
    struct Student s;
    int found = 0;

    if (fp == NULL)
    {
        printf("\nNo student records found!\n");
        return;
    }

    printf("\n================ STUDENT RECORDS ================\n");
    printf("%-10s %-25s %-10s %-10s\n",
           "Roll No", "Name", "Age", "Marks");
    printf("--------------------------------------------------\n");

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        printf("%-10d %-25s %-10d %-10.2f\n",
               s.rollNo, s.name, s.age, s.marks);
        found = 1;
    }

    if (!found)
        printf("No student records available.\n");

    printf("==================================================\n");

    fclose(fp);
}

// Function to search for a student
void searchStudent()
{
    FILE *fp = fopen(FILE_NAME, "rb");
    struct Student s;
    int rollNo, found = 0;

    if (fp == NULL)
    {
        printf("\nNo student records found!\n");
        return;
    }

    printf("\nEnter Roll Number to Search: ");
    if (scanf("%d", &rollNo) != 1)
    {
        printf("Invalid input!\n");
        fclose(fp);
        return;
    }

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            printf("\nStudent Found!\n");
            printf("Roll Number : %d\n", s.rollNo);
            printf("Name        : %s\n", s.name);
            printf("Age         : %d\n", s.age);
            printf("Marks       : %.2f\n", s.marks);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nStudent record not found!\n");

    fclose(fp);
}

// Function to update a student record
void updateStudent()
{
    FILE *fp, *temp;
    struct Student s;
    int rollNo, found = 0;

    fp = fopen(FILE_NAME, "rb");

    if (fp == NULL)
    {
        printf("\nNo student records found!\n");
        return;
    }

    temp = fopen(TEMP_FILE, "wb");

    if (temp == NULL)
    {
        printf("Unable to create temporary file!\n");
        fclose(fp);
        return;
    }

    printf("\nEnter Roll Number to Update: ");
    if (scanf("%d", &rollNo) != 1)
    {
        printf("Invalid input!\n");
        fclose(fp);
        fclose(temp);
        remove(TEMP_FILE);
        return;
    }

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            printf("Enter New Name: ");
            scanf(" %49[^\n]", s.name);

            printf("Enter New Age: ");
            if (scanf("%d", &s.age) != 1 || s.age <= 0)
            {
                printf("Invalid age! Update cancelled.\n");
                fclose(fp);
                fclose(temp);
                remove(TEMP_FILE);
                return;
            }

            printf("Enter New Marks (0-100): ");
            if (scanf("%f", &s.marks) != 1 ||
                s.marks < 0 || s.marks > 100)
            {
                printf("Invalid marks! Update cancelled.\n");
                fclose(fp);
                fclose(temp);
                remove(TEMP_FILE);
                return;
            }

            found = 1;
        }

        fwrite(&s, sizeof(struct Student), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    if (found)
    {
        remove(FILE_NAME);

        if (rename(TEMP_FILE, FILE_NAME) == 0)
            printf("\nStudent record updated successfully!\n");
        else
            printf("\nError replacing student file!\n");
    }
    else
    {
        remove(TEMP_FILE);
        printf("\nStudent record not found!\n");
    }
}

// Function to delete a student record
void deleteStudent()
{
    FILE *fp, *temp;
    struct Student s;
    int rollNo, found = 0;

    fp = fopen(FILE_NAME, "rb");

    if (fp == NULL)
    {
        printf("\nNo student records found!\n");
        return;
    }

    temp = fopen(TEMP_FILE, "wb");

    if (temp == NULL)
    {
        printf("Unable to create temporary file!\n");
        fclose(fp);
        return;
    }

    printf("\nEnter Roll Number to Delete: ");
    if (scanf("%d", &rollNo) != 1)
    {
        printf("Invalid input!\n");
        fclose(fp);
        fclose(temp);
        remove(TEMP_FILE);
        return;
    }

    while (fread(&s, sizeof(struct Student), 1, fp) == 1)
    {
        if (s.rollNo == rollNo)
        {
            found = 1;
            continue;
        }

        fwrite(&s, sizeof(struct Student), 1, temp);
    }

    fclose(fp);
    fclose(temp);

    if (found)
    {
        remove(FILE_NAME);

        if (rename(TEMP_FILE, FILE_NAME) == 0)
            printf("\nStudent record deleted successfully!\n");
        else
            printf("\nError replacing student file!\n");
    }
    else
    {
        remove(TEMP_FILE);
        printf("\nStudent record not found!\n");
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n========================================\n");
        printf("       CODEALPHA STUDENT MANAGEMENT      \n");
        printf("========================================\n");

        printf("\n1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Exit\n");

        printf("----------------------------------------\n");
        printf("Enter your choice (1-6): ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                printf("\nThank you for using Student Management System!\n");
                break;

            default:
                printf("\nInvalid choice! Please select between 1 and 6.\n");
        }

    } while (choice != 6);

    return 0;
}
