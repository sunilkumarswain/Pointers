#include <stdio.h>
#include <stdlib.h>

/* p3.2: Pointers to Local Data */
/*
Returning a pointer to local data is an easy mistake to make if you don’t understand
how the program stack works. In the following example, instead of dynamically
allocating memory for the array, we used a local array:
Unfortunately, the address of the array returned is no longer valid once the function
returns because the function’s stack frame is popped off the stack. While each array
element may still contain a 45, these values may be overwritten if another function is
called. This is illustrated with the following sequence. Here, the printf function is
invoked repeatedly, resulting in corruption of the array:
*/
int *allocateArray(int size, int value)
{
    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    for (int i = 0; i < size; i++)
    {
        arr[i] = value;
    }
    return arr;
}

int *allocateArrayLocal(int size, int value)
{
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        arr[i] = value;
    }
    return arr;
}


void runPtrExer10()
{
    int i;
    int *vector = allocateArray(5, 45);
    for (i = 0; i < 5; i++)
    {
        printf("%d ", vector[i]);
    }
    free(vector);
    int *vectorLocal = allocateArrayLocal(5, 45);
    for (i = 0; i < 5; i++)
    {
        //printf("%d ", vectorLocal[i]); //this will cause crash
    }

}
