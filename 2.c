// ques 2 Write a C program to find the average of all elements in a 2D array using a function.

#include <stdio.h>


float calculateAverage(int rows, int cols, int matrix[rows][cols]);

int main() {
    int r, c;

    printf("Enter number of rows: ");
    scanf("%d", &r);
    printf("Enter number of columns: ");
    scanf("%d", &c);

    int matrix[r][c];

    printf("Enter elements of the %dx%d array:\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

     
    float avg = calculateAverage(r, c, matrix);
    printf("\n--- Results ---\n");
    printf("The average of all elements is: %f\n", avg);

    return 0;
}

float calculateAverage(int rows, int cols, int matrix[rows][cols]) {
    int sum = 0;
    int totalElements = rows * cols;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum += matrix[i][j];
        }
    }

   
}

