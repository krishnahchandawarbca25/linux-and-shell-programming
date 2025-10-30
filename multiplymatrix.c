#include <stdio.h>
void enter_matrix(int matrix[10][10], int r, int c) 
{
    for (int i = 0; i < r; i++) 
    {
        for (int j = 0; j < c; j++) 
        {
            printf("Enter element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void multiply_matrices(int a[10][10], int b[10][10], int r, int c) 
{
    int s[10][10];
    printf("Product of the two matrices:");

    for (int i = 0; i < r; i++) 
    {
        for (int j = 0; j < c; j++) 
        {
            s[i][j] = 0;
            for (int k = 0; k < c; k++) 
            { 
                s[i][j] += a[i][k] * b[k][j];
            }
            printf("%d", s[i][j]);
        }
    }
}

int main() 
{
    int a[10][10], b[10][10];
    int r, c;
    
    printf("Enter the number of rows and columns for the matrices: ");
    scanf("%d%d", &r, &c);

    printf("Enter elements for Matrix A:");
    enter_matrix(a, r, c);

    printf("Enter elements for Matrix B:");
    enter_matrix(b, r, c);

    multiply_matrices(a, b, r, c);

    return 0;
}

