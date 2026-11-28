#include <stdio.h>
// Function declaration
int add();

int main()
{
    int result;
    // Function calling
    result = add();
    printf("Sum = %d", result);
    return 0;
}
// Function definition
int add()
{
    int a = 10, b = 20;
    int sum;
    sum = a + b;
    return sum;
}
