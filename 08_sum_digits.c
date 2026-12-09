#include <stdio.h>

int main()
{
    int n, digit, sum = 0;
    scanf("%d", &n);
    while (n != 0) {
        digit = n % 10;
        if (digit < 0)
            digit = -digit;
        sum += digit;
        n /= 10;
    }
    printf("%d\n", sum);
    return 0;
}
