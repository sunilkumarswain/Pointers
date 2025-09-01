#include <stdio.h>
#include <stdlib.h>

/*
 * Function to calculate the sum of elements in an array and return a pointer to the sum
 */
int *sumArrayPtr(int arr[], int size) {
    int *sumPtr = (int *)malloc(sizeof(int)); // Allocate memory for the sum
    if (sumPtr == NULL) {
        printf("Memory allocation failed\n");
        exit(1); // Exit program if memory allocation fails
    }

    *sumPtr = 0; // Initialize sum to 0
    for (int i = 0; i < size; i++) {
        printf("element: %d %d\n", i, arr[i]);
        *sumPtr += arr[i]; // Calculate sum of elements
    }
    return sumPtr; // Return pointer to the sum
}

void runPtrExer13()
{
    int *sumPtr;
    int a[5] = {1,2,3,4,5};
    int size = sizeof(a)/sizeof(a[0]);
    sumPtr = sumArrayPtr(a, size);
    printf("Sum:%d\n", *sumPtr);
}
