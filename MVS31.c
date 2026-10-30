/* Program 31: Area of triangle - no arguments, returns a value */
#include <stdio.h>

float areaTriangle(void)
{
    float base, height;

    printf("Enter base: ");
    scanf("%f", &base);
    printf("Enter height: ");
    scanf("%f", &height);

    return 0.5f * base * height;
}

int main(void)
{
    float area = areaTriangle();
    printf("Area of Triangle = %f\n", area);
    return 0;
}
