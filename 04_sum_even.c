#include <stdio.h>

int main()
{
    int n, i;
    long long sum = 0;
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("%lld\n", sum);
    return 0;
}
