/*
Program (38)
Write a program to declare a pointer, initialize it with the address
of an integer variable, and display the value and address of the
variable using both the variable and the pointer.
Solution: Pointer
*/

#include <stdio.h>

int main(void)
{
    int num = 100;
    int *ptr;

    ptr = &num;

    // Display using normal variable
    printf("Using Normal Variable:\n");
    printf("Value of num = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    // Display using pointer
    printf("\nUsing Pointer:\n");
    printf("Value of num = %d\n", *ptr);
    printf("Address of num = %p\n", (void *)ptr);

    return 0;
}
