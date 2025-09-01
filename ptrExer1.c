#include <stdio.h>
#include <string.h>
#include <stdlib.h>

/* p1.1: Pointers and Memory */
// Global variable (stored in static/global memory)
int global_var = 10;

void demoStaticVariable() {
    // Static variable (stored in static/global memory)
    static int static_var = 5;
    static_var++;
    printf("Static variable inside function (value persists across calls): %d\n", static_var);
}

void demoAutomaticVariable() {
    // Automatic variable (stored in stack memory)
    int auto_var = 20;
    printf("Automatic variable inside function (recreated every call): %d\n", auto_var);
}

void demoDynamicMemoryAllocation() {
    // Dynamic memory allocation (stored in dynamic memory or heap)
    int *dynamic_var = (int *)malloc(sizeof(int));
    if (dynamic_var == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    *dynamic_var = 30;
    printf("Dynamically allocated variable: %d\n", *dynamic_var);

    // Free the dynamically allocated memory
    free(dynamic_var);
}

void runPtrExer1()
{
    demoStaticVariable();
    demoStaticVariable();
    demoStaticVariable();
    demoAutomaticVariable();
    demoDynamicMemoryAllocation();
}
