#include <stdio.h>
#include <stdlib.h>

/* p2.1: Dynamic memory allocation */
void integerPtr(int data)
{
    int *pi;
    pi = (int *)malloc(sizeof(int));
    if (pi == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    *pi = data;
    printf("Stored:%d\n", *pi);
    free(pi);
}

void runPtrExer3()
{
    int d = 90;
    integerPtr(d);
}
