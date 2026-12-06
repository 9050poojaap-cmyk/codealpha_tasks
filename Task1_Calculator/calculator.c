
/*
    Project Name : Basic Calculator
    Organization : CodeAlpha
    Domain       : C Programming
    Task         : Task 1 - Basic Calculator

    Description:
    A menu-driven calculator that performs
    Addition, Subtraction, Multiplication
    and Division using switch-case.
*/

#include <stdio.h>

int main()
{
    // Variable declarations
    int choice;
    double num1, num2, result;

    // Display welcome message
    printf("\n");
    printf("========================================\n");
    printf("          CODEALPHA CALCULATOR           \n");
    printf("========================================\n");

    // Display operation menu
    printf("\nSelect an arithmetic operation:\n");
    printf("----------------------------------------\n");
    printf("  1. Addition       (+)\n");
    printf("  2. Subtraction    (-)\n");
    printf("  3. Multiplication (*)\n");
    printf("  4. Division       (/)\n");
    printf("----------------------------------------\n");

    // Get operation choice
    printf("\nEnter your choice (1-4): ");

    if (scanf("%d", &choice) != 1)
    {
        printf("\nError: Invalid input! Please enter a number.\n");
        return 1;
    }

    // Validate operation choice
    if (choice < 1 || choice > 4)
    {
        printf("\nError: Invalid choice! Please select between 1 and 4.\n");
        return 1;
    }

    // Get first number
    printf("Enter the first number: ");

    if (scanf("%lf", &num1) != 1)
    {
        printf("\nError: Please enter a valid numeric value.\n");
        return 1;
    }

    // Get second number
    printf("Enter the second number: ");

    if (scanf("%lf", &num2) != 1)
    {
        printf("\nError: Please enter a valid numeric value.\n");
        return 1;
    }

    // Perform arithmetic operation using switch-case
    printf("\n========================================\n");
    printf("              CALCULATION               \n");
    printf("========================================\n");

    switch (choice)
    {
        // Addition
        case 1:
            result = num1 + num2;

            printf("Operation : Addition\n");
            printf("Result    : %.2lf + %.2lf = %.2lf\n",
                   num1, num2, result);
            break;

        // Subtraction
        case 2:
            result = num1 - num2;

            printf("Operation : Subtraction\n");
            printf("Result    : %.2lf - %.2lf = %.2lf\n",
                   num1, num2, result);
            break;

        // Multiplication
        case 3:
            result = num1 * num2;

            printf("Operation : Multiplication\n");
            printf("Result    : %.2lf * %.2lf = %.2lf\n",
                   num1, num2, result);
            break;

        // Division
        case 4:
            if (num2 == 0)
            {
                printf("Error: Division by zero is not allowed!\n");
                break;
            }

            result = num1 / num2;

            printf("Operation : Division\n");
            printf("Result    : %.2lf / %.2lf = %.2lf\n",
                   num1, num2, result);
            break;

        // Default case
        default:
            printf("Invalid operation!\n");
    }

    printf("========================================\n");
    printf("       Thank you for using the          \n");
    printf("          CODEALPHA CALCULATOR           \n");
    printf("========================================\n\n");

    return 0;
}
