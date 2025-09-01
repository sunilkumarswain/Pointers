#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>

#include "pointer.h"
#include "../Strings/mystring.h"
#include "../Functions/function.h"


/*
 * input: int value
 * this function returns the address of a local variable
 * the local variable goes out of scope once function call is complete
 * static variable i remains in memory, so first we need to initialize first
 * Static variable inside a function can be declared as uninitialized like static int i; 
 * or as initialized only with constants like static int i = 10; not with variables like static int i = var;
 * to use static first it needs to be declared and then assigned to varScope local variable
 * val returns the address of the static variable i
 * static variable i is alloctaed in BSS segment as it is global and uninitialized
 * val is a pointer decalred as global, so val is allocated as BSS segment  
 * static int i; here i is static local variable uninitialized hence stored in bss segment
 * output: address of a local variable
 */
void storeVal(int varScope)
{
    static int i;
    i = varScope;
    val = &i;
}

/*
 * input: pointer to an int
 * int *a pointer to integer use case
 * int *arr takes from an element of int array
 * output: value stored after increment
*/
int intPtr(int *a, int *arr)
{
    *a += 1; /* increase by 1 */
    *arr += 1; /* increment by 1 */
    return (*a + *arr);
}

/*
 * input: array of pointers to int
 * access elemtns and increment them
 * output: int output
 */
int arrOfIntPtrs(int *a[2])
{
    return (*a[0] + *a[1]);
}

char *revEachString(const char *str) // Pass original as const to avoid accidental modification
{
    int i, len;
    for (len = 0; str[len] != '\0'; len++);
    char *reversedStr = (char *)malloc(len+1);
    if (reversedStr == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1); // Exit if memory allocation fails
    }
    for (i = 0; i < len; i++)
    {
        reversedStr[i] = str[len-i-1];
    }
    reversedStr[len] = '\0';
    return reversedStr;
}

/*
 * input: None
 * this function will be called to execute all pointer related functions
 * *val will print the value stored at address val, which is what passed to storeVal function
 * output: None
*/
void runPtrs()
{

    //printf("val: %d\n", *val);
    int val = 10;
    int sum = 0;
    int *sumPtr;
    int a[5] = {1,2,3,4,5};
    int size = sizeof(a)/sizeof(a[0]);
    printf("[%d]\n", intPtr(&val, &a[4])); 
    /* passed val and arr[4] */

    for (int j = 0; j < size; j++)
    {
	printf("val:%d", a[j]);
    }

    /* expected output 17 */

    int *aptr[2];
    aptr[0] = &a[1];
    aptr[1] = &a[3];
    printf("[%d]\n", arrOfIntPtrs(aptr));

    /* Expected output 6 */

    /* Expected output: 15 */
    /* Coding_Rule_5: The comma (,) operator shall not be used within variable declarations. The cost of placing each declaration on a line of its own is low. 
    By contrast, the risk that either the compiler or a maintainer will misunderstand your intentions is high. */
    /* Incorrect code */
    // *x, y; // did you want y to be a pointer or not?
    /* Correct code */
    /* If you intended both x and y to be character pointers, you should declare them like this: */
    //char *xx, *yy;
    /* If you intended y to be a regular character and x to be a pointer , you should declare them like this: */
    //char *xy;
    //char yz;

    runPtrExer1();
    runPtrExer2();
    runPtrExer3();
    runPtrExer4();
    runPtrExer5();
    runPtrExer6();
    runPtrExer7();
    runPtrExer8();
    runPtrExer9();
    runPtrExer10();
    runPtrExer11();
    runPtrExer12();
    runPtrExer13();
    runPtrExer14();
    runPtrExer15();
    runPtrExer16();
    runPtrExer17();
}
