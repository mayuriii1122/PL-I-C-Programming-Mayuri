/* Program 8: Swap two user-defined numbers using a temporary variable */
#include <stdio.h>

int main(void)
{
    int a, b, temp;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("First number  = %d\n", a);
    printf("Second number = %d\n", b);

    return 0;
}
