#include <stdio.h>

int main(void)
{
    int n, r, i, a[50];
    char hexdigit[] = "0123456789ABCDEF";

    printf("\nEnter the decimal number: ");
    scanf("%d", &n);

    i = 0;

    while (n > 0)
    {
        r = n % 16;
        a[i] = r;
        i++;
        n = n / 16;
    }

    printf("\nHexadecimal equivalent is: ");

    for (--i; i >= 0; --i)
        printf("%c", hexdigit[a[i]]);

    printf("\n");

    return 0;
}
