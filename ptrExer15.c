

/* p3.7: Returning function pointer from function */
#include <stdio.h>

// Define a function pointer type that takes two integers and returns an integer
typedef int (*fptr)(int , int );

/* Function for addition */
int myadd(int a, int b)
{
    return (a + b);
}

/* Function for subtraction */
int mysubtract(int a, int b)
{
    return (a - b);
}

// Function that returns a function pointer based on the operation
fptr select(char opcode)
{
    switch (opcode) {
    case '+':
        return myadd;
    case '-':
        return mysubtract;
    default:
        return NULL;
    }
}

/* Function that evaluates an operation using the function pointer returned by select() */
int evaluate(char opcode, int num1, int num2)
{
    fptr operation = select(opcode);
    if (operation != NULL)
    {
        return operation(num1, num2);
    }
    return 0;
}

void runPtrExer15()
{
    printf("Plus:%d", evaluate('+', 5, 6));
    printf("Minus:%d", evaluate('-', 5, 6));
}
