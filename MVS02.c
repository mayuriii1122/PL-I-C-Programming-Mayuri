/* Program 2: Basic input/output using user-defined values */
#include <stdio.h>

int main(void)
{
    int rollnum;
    float per;
    char grade;

    printf("Enter Student Roll Number: ");
    scanf("%d", &rollnum);

    printf("Enter Student Percentage: ");
    scanf("%f", &per);

    printf("Enter Student Grade: ");
    scanf(" %c", &grade);

    printf("\n----- Student Information -----\n");
    printf("Roll Number : %d\n", rollnum);
    printf("Percentage  : %.2f\n", per);
    printf("Grade       : %c\n", grade);

    return 0;
}
