#include <stdio.h>
void display(int n)
{
    if (n == 0)
    {
        return;
    }
    printf("%d\n", n);
    display(n - 1);
}
int main()
{
    int n = 5;
    display(n);
    return 0;
}
