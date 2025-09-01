#include <stdio.h>

/* p1.2: pointer to void */
void voidPointer()
{
    int num = 42;
    int *pi = &num;       // Pointer to int
    printf("Value of pi (int pointer): %p, value: %d\n", pi, *pi);
    void *pv = pi;        // Assign int pointer to void pointer

    printf("Value of pv (void pointer): %p, value: %d\n", pv, *(int *)pv);
    //pv was pointer to void, so *((int *)pv) is used to cast pv back to int* 
    //and then dereference it. Following line will give an error. 
    //printf("Value of pv (void pointer): %p, value: %d\n", pv, *pv);
    //This allows you to retrieve the value 42 without causing a compilation error.

    // Cast void pointer back to int pointer
    pi = (int *)pv;

    // Verify if the pointer address is the same
    printf("Value of pi after casting back: %p\n", pi);
    printf("Value pointed by pi: %d\n", *pi);
}

void runPtrExer2()
{
    voidPointer();
}
