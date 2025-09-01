/* p3.8: Using an Array of Function Pointers */
#include <stdio.h>

// Function declarations for operations
int addFun(int a, int b) {
    return a + b;
}

int subtractFun(int a, int b) {
    return a - b;
}

int multiplyFun(int a, int b) {
    return a * b;
}

int divideFun(int a, int b) {
    if (b != 0) {
        return a / b;
    } else {
        printf("Division by zero error!\n");
        return 0;
    }
}

// Define a type for an array of function pointers
typedef int (*fptrOperation[4])(int, int);

// Function to select the operation from the array using index
int mevaluate(fptrOperation operations, int index, int num1, int num2) {
    if (index >= 0 && index < 4) {
        return operations[index](num1, num2);  // Call the appropriate function
    } else {
        printf("Invalid operation selected!\n");
        return 0;
    }
}

void runPtrExer17() {
    int num1 = 10, num2 = 5;

    // Initialize an array of function pointers
    fptrOperation operations = { addFun, subtractFun, multiplyFun, divideFun };

    // Use the array of function pointers to perform operations
    printf("addFunition: %d\n", mevaluate(operations, 0, num1, num2));      // Calls addFun
    printf("subtractFunion: %d\n", mevaluate(operations, 1, num1, num2));   // Calls subtractFun
    printf("Multiplication: %d\n", mevaluate(operations, 2, num1, num2));// Calls multiplyFun
    printf("Division: %d\n", mevaluate(operations, 3, num1, num2));      // Calls divideFun
}

