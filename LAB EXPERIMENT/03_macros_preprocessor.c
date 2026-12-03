#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x) * (x))
int main()
{
    float radius = 5.0;
    float area;

    area = PI * SQUARE(radius);

    printf("Radius = %.2f\n", radius);
    printf("PI = %.2f\n", PI);
    printf("Area of circle = %.2f\n", area);

    return 0;
}