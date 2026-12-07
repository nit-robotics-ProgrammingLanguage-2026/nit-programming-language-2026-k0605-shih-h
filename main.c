#include <stdio.h>

int main(void)
{
    int n;
    long long total = 0;

    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    if (n < 0)
    {
        printf("NG");
        return 0;
    }

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            total += i;
        }
    }

    printf("%lld", total);
    return 0;
}