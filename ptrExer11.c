#include <stdio.h>
#include <stdlib.h>

/* p3.3: passing NULL pointers */
/*
When a pointer is passed to a function, it is always good practice to verify it is not null
before using it. In following code if pointer is NULL, then no action is performed and 
program will execute without terminating abnormally.
*/
void allocateMyArray(int *arr, int size, int value) 
{
    if (arr != NULL) 
    {
        for (int i = 0; i < size; i++) 
        {
            arr[i] = value;
        }
    }
}

void runPtrExer11()
{
    int *myvector = (int *)malloc(5 * sizeof(int));
    allocateMyArray(myvector, 5, 45);
    free(myvector);
}
