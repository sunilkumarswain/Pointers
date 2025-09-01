#include <stdio.h>
#include <stdlib.h>

/* p2.4: To cast or not to cast */
/*
Explanation:
Without Casting (void * in C):
In the first allocation (pi_no_cast), we directly assign the return value of malloc() to an int * without casting it. This works because in C, void * can be automatically converted to any pointer type.

With Casting ((int *) in C):
In the second allocation (pi_with_cast), we explicitly cast the return value of malloc() to (int *). This is not necessary in C but may still be seen in some older C codebases or required in C++ where implicit casting of void * is not allowed.
*/
void castingMemory()
{
    // Without explicit cast (this is the modern and recommended approach in C)
    int *pi_no_cast = malloc(sizeof(int));  // No explicit cast needed in C
    if (pi_no_cast == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    *pi_no_cast = 5;
    printf("Value without cast: %d\n", *pi_no_cast);
    free(pi_no_cast);  // Always remember to free allocated memory

    // With explicit cast (required in C++)
    int *pi_with_cast = (int *)malloc(sizeof(int));  // Explicit cast, commonly seen in older C code or C++
    if (pi_with_cast == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    *pi_with_cast = 10;
    printf("Value with cast: %d\n", *pi_with_cast);
    free(pi_with_cast);  // Free the allocated memory
}

void runPtrExer8()
{
    castingMemory();
}
