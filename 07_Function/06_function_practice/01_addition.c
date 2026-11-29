#include <stdio.h>
// Function declaration
int addition(int a, int b);
int main()
{
    int num1, num2, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    // Function calling
    sum = addition(num1, num2);
    printf("Sum = %d", sum);
    return 0;
}
// Function definition
int addition(int a, int b)
{
    return a + b;
}
