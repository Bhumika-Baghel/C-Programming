#include <stdio.h>
// Function declaration
int add(int, int);
int main()
{
    int result;
    // Function calling with arguments
    result = add(10, 20);
    printf("Sum = %d", result);
    return 0;
}

// Function definition
int add(int a, int b)
{
    int sum;
    sum = a + b;
    return sum;
}
