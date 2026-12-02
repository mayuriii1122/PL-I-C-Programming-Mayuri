/* Program 4: Calculate the area of a circle using a user-defined radius */
#include <stdio.h>

int main(void)
{
    float radius, area;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = 3.14f * radius * radius;
    printf("Area of Circle = %f\n", area);

    return 0;
}
