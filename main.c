#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "loader/loader.h"

int main() {
    srand(time(NULL));
    int choice;
    
    do {
        printf("Menu:\n");
        printf("1 - Array\n");
        printf("2 - Matrix\n");
        printf("3 - Exit\n");
        printf("Your choice: ");
        
        scanf("%d", &choice);
        
switch(choice) {
            case 1:
#ifdef _WIN32
                load_and_run("libarray.dll");
#else
                load_and_run("./array_lib/libarray.so");
#endif
                break;
            case 2:
#ifdef _WIN32
                load_and_run("libmatrix.dll");
#else
                load_and_run("./matrix_lib/libmatrix.so");
#endif
                break;
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Try again.\n");
        }
        
    } while(choice != 3);
    
    return 0;
}
