#include <stdio.h>
#include <stdlib.h>

/* p2.7: Using calloc function, realloc function */
void memoryFunctions()
{
    int i;

    // Allocate memory for 5 integers using malloc
    int *malloc_ptr = (int *)malloc(5 * sizeof(int));
    if (malloc_ptr == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    // Allocate memory for 5 integers using calloc
    int *calloc_ptr = (int *)calloc(5, sizeof(int));
    if (calloc_ptr == NULL) {
        printf("Memory allocation failed!\n");
        free(malloc_ptr);  // Free the previously allocated malloc_ptr
        exit(1);
    }

    // Print the values allocated by malloc (should contain garbage values)
    printf("Values in memory allocated by malloc (uninitialized):\n");
    for (i = 0; i < 5; i++) {
        printf("malloc_ptr[%d] = %d\n", i, malloc_ptr[i]);
    }

    // Print the values allocated by calloc (should be zero-initialized)
    printf("\nValues in memory allocated by calloc (initialized to zero):\n");
    for (i = 0; i < 5; i++) {
        printf("calloc_ptr[%d] = %d\n", i, calloc_ptr[i]);
    }

    // Reallocate memory using realloc (expand to 10 integers)
    malloc_ptr = (int *)realloc(malloc_ptr, 10 * sizeof(int));
    if (malloc_ptr == NULL) {
        printf("Reallocation failed!\n");
        free(malloc_ptr);  // free malloc_ptr (which realloc failed to reallocate)
        exit(1);
    }

    // Assign values to newly allocated memory
    for (i = 5; i < 10; i++) {
        malloc_ptr[i] = i * 10;  // Assigning values for demonstration
    }

    // Print the values after realloc (old values + new allocated space)
    printf("\nValues in memory after realloc (resized to 10 integers):\n");
    for (i = 0; i < 10; i++) {
        printf("malloc_ptr[%d] = %d\n", i, malloc_ptr[i]);
    }

    // Reallocate memory using realloc (expand calloc_ptr to 10 integers)
    calloc_ptr = (int *)realloc(calloc_ptr, 10 * sizeof(int));
    if (calloc_ptr == NULL) {
        printf("Reallocation failed!\n");
        free(calloc_ptr);  // Free malloc_ptr if realloc for calloc_ptr fails
        exit(1);
    }

    // Print the values after realloc on calloc_ptr (zero-initialized memory extended)
    printf("\nValues in memory after realloc on calloc_ptr (resized to 10 integers):\n");
    for (i = 0; i < 10; i++) {
        printf("calloc_ptr[%d] = %d\n", i, calloc_ptr[i]);
    }

    // Free the allocated memory
    free(malloc_ptr);
    free(calloc_ptr);
}


void runPtrExer7()
{
    memoryFunctions();
}
