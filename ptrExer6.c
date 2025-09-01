/* Exercise: create an int array with only 1 element and resize dynamically it using a function, 
When realloc is called, it may move the array to a new memory location if there is insufficient contiguous memory at the current location.
To reflect this change back in the calling function, the function must modify the original pointer to point to the new memory location. 
This requires passing a pointer to the array pointer, i.e., int **array.
*/
#include <stdio.h>
#include <stdlib.h>

// Function to resize an array using a double pointer
void insertDynamicArray(int** array, int* size, int* capacity, int value) {
    if (*size == *capacity) {
        printf("size:%d\n", *size);
        *capacity *= 2;
        int *temp = (int*)realloc(*array, (*capacity) * sizeof(int));
        printf("new address:%p\n", temp);
        *array = temp;
    }
    // Insert value at the current position
    (*array)[(*size)++] = value;
}

/* p3.4: Passing a pointer to a pointer */
/*
When a pointer is passed to a function, it is passed by value, Pass by value means the pointer's value (its address) 
is copied into the function.
Pointer changes inside the function do not affect the original pointer, 
but changes to the value at the memory location the pointer points to do affect the original data.
*/
void modifyPointer(int *ptr) {
    // Modifying the value at the address pointed to by the pointer
    *ptr = 100;

    // Trying to modify the pointer itself (this won't affect the original pointer)
    ptr = NULL;
}

/*
If we want to modify the original pointer and not the copy of the pointer, we need to pass it as a pointer to a
pointer. In the function allocateArray, we want to modify the original pointer passed into the function.
To do this, we pass a pointer to a pointer. This allows the function to change the pointer itself and 
not just the data it points to.
*/
void modifyPnt(int **aptr)
{
    // Allocating memory to the pointer passed by reference
    *aptr = (int *)malloc(sizeof(int));  // Allocate memory for an integer
    if (*aptr != NULL) {
        **aptr = 200;  // Dereferencing twice to assign value 200 to the allocated memory
    }
}

void runPtrExer6()
{
    int mynum = 10;
    int *p = &mynum; // Pointer to 'num'

    printf("Before calling modifyPointer:\n");
    printf("Value of num: %d\n", mynum);
    printf("Pointer p points to address: %p\n", (void *)p);

    // Call the function, passing the pointer
    modifyPointer(p);

    printf("\nAfter calling modifyPointer:\n");
    printf("Value of num: %d (changed)\n", mynum);  // Value of num is changed
    printf("Pointer p points to address: %p (unchanged)\n", (void *)p);  // p remains unchanged

    int *ptr = NULL;
    // Before calling modifyPnt
    printf("\nBefore calling modifyPnt:\n");
    printf("Pointer ptr points to address: %p\n", (void *)ptr);

    // Modify the original pointer itself
    modifyPnt(&ptr);

    // After calling modifyPnt
    if (ptr != NULL) {
        printf("\nAfter calling modifyPnt:\n");
        printf("Pointer ptr points to address: %p\n", (void *)ptr);  // ptr now points to allocated memory
        printf("Value at the new address: %d\n", *ptr);  // Value assigned by modifyPnt
    } else {
        printf("Memory allocation failed.\n");
    }

    // Free the allocated memory
    free(ptr);
    /* p2.5: Failing to allocate memory */
    // char *my_name;  // Uninitialized pointer
    // printf("Enter a name: ");
    // This will cause undefined behavior as 'name' doesn't point to valid memory
    // scanf("%s", my_name);  // Trying to read input into an unallocated memory block
    // printf("You entered: %s\n", my_name);  // This can cause a crash or undefined behavior

    /* Exercise showing why double pointer must be used in this case */
    int n = 5; // Number of insertions

    // Dynamic array initialization
    int* array = (int*)malloc(1 * sizeof(int));
    int size = 0;
    int capacity = 1;

    printf("val:%d address:%p\n", array[0], &array[0]);

    array[0] = 11; // Initial value before any resizing
    size++;        // Increment size to reflect the inserted value

    // Insert elements into the array
    for (int i = 0; i < n; i++) {
        printf("insert size:%d\n", size);
        insertDynamicArray(&array, &size, &capacity, i);
    }

    // Print all elements in the array
    printf("Array after realloc elements:\n");
    for (int i = 0; i < size; i++) {
        printf("val:%d address:%p\n", array[i], &array[i]);
    }
    printf("\n");

    // Clean up dynamic array memory
    free(array);
}
