#include <stdio.h>
int palindrome(int n)
{
    int original = n;
    int reverse = 0, digit;

    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }
    if (original == reverse)
        return 1;
    else
        return 0;
}

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (palindrome(num))
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}
