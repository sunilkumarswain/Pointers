#include <stdio.h>


// Function to calculate the sum of elements in an array using a pointer to array
int sumArray(int (*ptr)[5]) {
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += (*ptr)[i]; // Access array elements using dereferenced pointer
    }
    return sum;
}

void runPtrExer12()
{   
    
    int *aptr[2];
    int a[5] = {1,2,3,4,5};
    aptr[0] = &a[1];
    aptr[1] = &a[3];

    sumArray(&a);
}
