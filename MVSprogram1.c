/* Program 1: Basic input/output using predefined values */
#include <stdio.h>

int main(void)
{
    int rollnum = 55;
    float per = 88.88f;
    char grade = 'A';

    printf("----- Student Information -----\n");
    printf("Roll Number : %d\n", rollnum);
    printf("Percentage  : %.2f\n", per);
    printf("Grade       : %c\n", grade);

    return 0;
}
