/* Program 29: Area of triangle - no arguments, no return value */
#include <stdio.h>

void areaTriangle(void)
{
    float base, height, area;

    printf("Enter base: ");
    scanf("%f", &base);
    printf("Enter height: ");
    scanf("%f", &height);

    area = 0.5f * base * height;
    printf("Area of Triangle = %f\n", area);
}

int main(void)
{
    areaTriangle();
    return 0;
}
