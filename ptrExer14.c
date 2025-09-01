#include <stdio.h>

/* p3.5: Using function pointer */
/*
To use the function pointer to execute the square function, we need to assign the square
function’s address to the function pointer
*/

int function(int a);  // Function prototype

int (*funptr)(int);  // Global function pointer declaration
typedef int (*fptr)(int);  // Typedef for function pointer type

int function(int a) {
    return a * a;  // Return the square of the integer
}

void runPtrExer14()
{
	funptr = function;  // Assign the function to the global function pointer
	printf("%d\n", funptr(4));  // Call the function using global function pointer 
	fptr fvar;  // Declare a function pointer variable of type fptr (using typedef)
	fvar = function;  // Assign the function to the pointer
	printf("%d\n", fvar(4));  // Call the function using fvar (local pointer)
}
