
#include <stdio.h>

#define MAX 10

// Function to read a matrix
void readMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("Enter element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display a matrix
void displayMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            printf("%5d", matrix[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix addition
void addMatrices(int a[MAX][MAX], int b[MAX][MAX],
                 int result[MAX][MAX], int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}

// Function for matrix multiplication
void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX],
                      int result[MAX][MAX],
                      int r1, int c1, int c2)
{
    int i, j, k;

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for (k = 0; k < c1; k++)
            {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

// Function for matrix transpose
void transposeMatrix(int matrix[MAX][MAX],
                     int transpose[MAX][MAX],
                     int rows, int cols)
{
    int i, j;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            transpose[j][i] = matrix[i][j];
        }
    }
}

int main()
{
    int choice;
    int a[MAX][MAX], b[MAX][MAX], result[MAX][MAX];
    int rows, cols, r1, c1, r2, c2;

    printf("\n========================================\n");
    printf("       CODEALPHA MATRIX OPERATIONS       \n");
    printf("========================================\n");

    printf("\n1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");
    printf("----------------------------------------\n");

    printf("Enter your choice (1-3): ");
    if (scanf("%d", &choice) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    switch (choice)
    {
        case 1:
            printf("\nEnter number of rows and columns: ");
            if (scanf("%d %d", &rows, &cols) != 2 ||
                rows < 1 || rows > MAX || cols < 1 || cols > MAX)
            {
                printf("Invalid matrix dimensions!\n");
                return 1;
            }

            printf("\nEnter elements of Matrix A:\n");
            readMatrix(a, rows, cols);

            printf("\nEnter elements of Matrix B:\n");
            readMatrix(b, rows, cols);

            addMatrices(a, b, result, rows, cols);

            printf("\nResult of Matrix Addition:\n");
            displayMatrix(result, rows, cols);
            break;

        case 2:
            printf("\nEnter rows and columns of Matrix A: ");
            if (scanf("%d %d", &r1, &c1) != 2 ||
                r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX)
            {
                printf("Invalid matrix dimensions!\n");
                return 1;
            }

            printf("Enter rows and columns of Matrix B: ");
            if (scanf("%d %d", &r2, &c2) != 2 ||
                r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX)
            {
                printf("Invalid matrix dimensions!\n");
                return 1;
            }

            if (c1 != r2)
            {
                printf("Multiplication not possible!\n");
                printf("Columns of A must equal rows of B.\n");
                return 1;
            }

            printf("\nEnter elements of Matrix A:\n");
            readMatrix(a, r1, c1);

            printf("\nEnter elements of Matrix B:\n");
            readMatrix(b, r2, c2);

            multiplyMatrices(a, b, result, r1, c1, c2);

            printf("\nResult of Matrix Multiplication:\n");
            displayMatrix(result, r1, c2);
            break;

        case 3:
            printf("\nEnter number of rows and columns: ");
            if (scanf("%d %d", &rows, &cols) != 2 ||
                rows < 1 || rows > MAX || cols < 1 || cols > MAX)
            {
                printf("Invalid matrix dimensions!\n");
                return 1;
            }

            printf("\nEnter matrix elements:\n");
            readMatrix(a, rows, cols);

            transposeMatrix(a, result, rows, cols);

            printf("\nOriginal Matrix:\n");
            displayMatrix(a, rows, cols);

            printf("\nTranspose of Matrix:\n");
            displayMatrix(result, cols, rows);
            break;

        default:
            printf("\nInvalid choice! Select between 1 and 3.\n");
            return 1;
    }

    printf("\n========================================\n");
    printf("       MATRIX OPERATION COMPLETED        \n");
    printf("========================================\n");

    return 0;
}
