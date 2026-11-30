#include <stdio.h>
int greatest(int a, int b);
int main()
{
    int num1, num2, result;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    result = greatest(num1, num2);
    printf("Greatest number = %d", result);
    return 0;
}
int greatest(int a, int b)
{
    if(a > b)
    {
        return a;
    }
    else if(b > a)
    {
        return b;
    }
    else
    {
        return 0; 
    }
}
