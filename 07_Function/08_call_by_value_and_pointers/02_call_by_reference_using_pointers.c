#include <stdio.h>
void change(int *a)
{
    *a = 50;
}
int main()
{
    int num = 10;

    printf("Before function call = %d\n", num);

    change(&num);

    printf("After function call = %d\n", num);

    return 0;
}
