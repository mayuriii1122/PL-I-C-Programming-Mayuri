/* Program 7: Swap two numbers using a temporary variable and predefined values */
#include <stdio.h>

int main(void)
{
    int a, b, temp;

    a = 111;
    b = 222;

    printf("Before swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping:\n");
    printf("a = %d, b = %d\n", a, b);

    return 0;
}
