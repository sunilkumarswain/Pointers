#include <stdio.h>
#include <stdlib.h>

/* p2.6: Using malloc with static and global pointers */
int *globalpi;
//globalpi is a global pointer and it’s not explicitly initialized, it is set to NULL by default, and therefore resides in the BSS segment.
void foo() {
    // Static pointer (automatically initialized to NULL)
    static int *staticpi;
    // static int *pi = malloc(sizeof(int)); //This will generate error, should be done in two statements like static int *pi; pi = malloc(sizeof(int));
    // Checking initial values of static and global pointers
    printf("Initial value of global pointer: %p\n", globalpi);
    printf("Initial value of static pointer: %p\n", staticpi);

    // Allocating memory to static pointer for demonstration
    staticpi = (int*)malloc(sizeof(int));
    printf("Initial value of static pointer now: %p\n", staticpi);
    if (staticpi != NULL) {
        *staticpi += 10;
        printf("Value pointed to by static pointer after allocation: %d\n", *staticpi);
    }
    //*staticpi += 10;
    //free(staticpi);
}


void runPtrExer9()
{
    foo();
    foo();
}
