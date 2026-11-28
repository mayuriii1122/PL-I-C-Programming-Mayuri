/*
Program 34: Define a union containing an integer, a float,
and a character, and demonstrate how memory is shared
among its members.
*/
#include <stdio.h>

union Data {
    int i;
    float f;
    char ch;
};

int main(void)
{
    union Data d;

    printf("Size of Union: %zu bytes\n", sizeof(d));

    printf("\nMemory Size of Each Member:\n");
    printf("Integer: %zu bytes\n", sizeof(d.i));
    printf("Float: %zu bytes\n", sizeof(d.f));
    printf("Character: %zu byte(s)\n", sizeof(d.ch));

    printf("\nMemory Address of Each Member:\n");
    printf("Address of Integer: %p\n", (void *)&d.i);
    printf("Address of Float: %p\n", (void *)&d.f);
    printf("Address of Character: %p\n", (void *)&d.ch);

    /* A union's members share the same memory.
       Only the most recently assigned member is meaningful. */
    d.i = 100;
    printf("\nInteger Value: %d\n", d.i);

    d.f = 25.5f;
    printf("Float Value: %.2f\n", d.f);

    d.ch = 'A';
    printf("Character Value: %c\n", d.ch);

    return 0;
}
