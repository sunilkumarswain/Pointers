#include <stdio.h>
#include <stdlib.h>

/* p2.3: Memory leaks */
void memoryLeaks()
{
    // First memory allocation
    int *pi = (int*) malloc(sizeof(int));  
    if (pi == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    *pi = 5;  // Assign value to the allocated memory
    printf("Value at first allocation (before reassignment): %d\n", *pi);
    printf("Address of first allocation: %p\n", (void*)pi);

    // Second memory allocation without freeing the first
    pi = (int*) malloc(sizeof(int));  // Lost the original address of first allocation
    if (pi == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    *pi = 10;  // Assign value to the new allocated memory
    printf("Value at second allocation (after reassignment): %d\n", *pi);
    printf("Address of second allocation: %p\n", (void*)pi);

    // Free the new allocation (but the first memory block is lost)
    free(pi);
}

void runPtrExer5()
{
    memoryLeaks();
}
