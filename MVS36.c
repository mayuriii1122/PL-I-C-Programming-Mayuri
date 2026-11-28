/*
Program 36: Accept a string from the user and, without using
built-in string functions, find its length and display it
in reverse order.
*/
#include <stdio.h>

int fun_len(char str[])
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }

    return i;
}

void fun_rev(char str[])
{
    int i;

    for (i = fun_len(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
}

int main(void)
{
    char str[100];
    int length;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    length = fun_len(str);
    printf("\nLength of the string = %d", length);

    printf("\nReverse of the string = ");
    fun_rev(str);
    printf("\n");

    return 0;
}
