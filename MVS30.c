/* Program 30: Area of triangle - arguments, no return value */
#include <stdio.h>

void areaTriangle(float base, float height)
{
    float area = 0.5f * base * height;
    printf("Area of Triangle = %f\n", area);
}

int main(void)
{
    float base, height;

    printf("Enter base: ");
    scanf("%f", &base);
    printf("Enter height: ");
    scanf("%f", &height);

    areaTriangle(base, height);
    return 0;
}
