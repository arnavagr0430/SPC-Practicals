#include <stdio.h>
struct Complex
{
    float real;
    float imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter first complex number:\n");

    printf("Real part: ");
    scanf("%f", &c1.real);

    printf("Imaginary part: ");
    scanf("%f", &c1.imaginary);

    printf("\nEnter second complex number:\n");

    printf("Real part: ");
    scanf("%f", &c2.real);

    printf("Imaginary part: ");
    scanf("%f", &c2.imaginary);

    // Add real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("\nSum of Complex Numbers:\n");
    printf("%.2f + (%.2f)i\n",
           sum.real, sum.imaginary);

    return 0;
}