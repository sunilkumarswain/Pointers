/* p3.6: passing function pointer to functions */
#include <stdio.h>

int add(int num1, int num2) {
    return num1 + num2;
}

int subtract(int num1, int num2) {
    return num1 - num2;
}

typedef int (*fptrOperation)(int, int);

int compute(fptrOperation Operation, int num1, int num2)
{
    return Operation(num1, num2);
}

void runPtrExer16()
{
    printf("add:%d\n", compute(add, 5, 6));
    printf("subtract:%d\n", compute(subtract, 5, 6));
}
