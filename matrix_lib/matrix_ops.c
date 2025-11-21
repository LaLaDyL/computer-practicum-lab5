#include <stdio.h>
#include <stdlib.h>
#include "matrix_ops.h"

void process_matrix(int rows, int cols) {
    printf("Let's gooo:'\n");
    printf("Matrix size: %dx%d\n", rows, cols);
    
    int matrix[rows][cols];
    
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 101 - 50;
        }
    }
    
    printf("Original matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    
    int count_replaced = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] % 3 == 0 && matrix[i][j] != 0) {
                matrix[i][j] = 1;
                count_replaced++;
            }
        }
    }
    
    printf("Final matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("Elements replaced: %d\n", count_replaced);
    printf("Congratulation\n\n");
}
