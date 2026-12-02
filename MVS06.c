/* Program 6: Calculate the average of three user-defined numbers */
#include <stdio.h>

int main(void)
{
    int num1, num2, num3, total;
    float average;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Enter third number: ");
    scanf("%d", &num3);

    total = num1 + num2 + num3;
    average = total / 3.0f;

    printf("Average = %f\n", average);

    return 0;
}
