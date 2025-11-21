#include <stdio.h>
#include <stdlib.h>
#include "array_ops.h"

void process_array(int* array, int size) {
    printf("Let's gooo:'\n");
    printf("Array size: %d\n", size);
    
    for (int i = 0; i < size; i++) {
        array[i] = rand() % 101 - 50;
    }
    
    printf("Original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    
    int count_replaced = 0;
    for (int i = 0; i < size; i++) {
        if (array[i] % 3 == 0 && array[i] != 0) {
            array[i] = 1;
            count_replaced++;
        }
    }
    
    printf("Final array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    printf("Elements replaced: %d\n", count_replaced);
    printf("Congratulation!\n\n");
}
