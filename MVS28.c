/* Program 28: Factorial using recursive function */
#include <stdio.h>

int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;
    return n * factorial(n - 1);
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0 || n > 12)
        printf("Enter a number between 0 and 12.\n");
    else
        printf("Factorial of %d = %d\n", n, factorial(n));

    return 0;
}
