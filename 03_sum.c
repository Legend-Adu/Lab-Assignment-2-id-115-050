#include <stdio.h>

int main()
{
    int n, i;
    long long sum = 0;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        sum += i;
    printf("%lld\n", sum);
    return 0;
}
