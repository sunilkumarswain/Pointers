#include <stdio.h>
#include <stdlib.h>

/* p2.2: Dangling pointers */
void createDanglingPointer(int a) {
    // First example of dangling pointer
    int *ptr = (int *)malloc(sizeof(int));  // Allocate memory
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    *ptr = 10;  // Assign a value to the allocated memory
    printf("Value before free: %d\n", *ptr);

    free(ptr);  // Free the allocated memory
    // ptr is now a dangling pointer

    // Prevent dangling pointer by assigning NULL
    ptr = NULL;

    if (ptr == NULL) {
        printf("Pointer is NULL. Safe from accidental access.\n");
    }

    // Second example of dangling pointer
    int *p1 = (int *)malloc(sizeof(int));  // Allocate memory for p1
    if (p1 == NULL) {
        printf("Memory allocation failed for p1!\n");
        exit(1);
    }
    *p1 = 5;  // Assign a value to the allocated memory
    printf("Value in p1 before freeing: %d\n", *p1);

    // Assign p1 to p2
    int *p2;
    p2 = p1;  // p2 now points to the same memory as p1

    // Free p1, making p1 and p2 dangling pointers
    free(p1);

    // To prevent dangling pointer access, set p2 to NULL after free
    p1 = NULL;  // Setting p1 to NULL (not necessary but good practice)
    p2 = NULL;  // Set p2 to NULL as well to avoid dangling pointer

    if (p2 == NULL) {
        printf("p2 is NULL. Safe from accidental access.\n");
    }

    // tmp goes out of scope here, pi is now a dangling pointer
    //int *pi;
    //if (a == 5)
    //{
    //    int tmp = 5; // Local variable
    //    pi = &tmp; // pi points to tmp
    //}
    // Uncommenting the next line will cause undefined behavior
    // printf("Accessing dangling pointer pi: %d\n", *pi);  // This is unsafe!
}

void runPtrExer4()
{
    createDanglingPointer(10);
}
