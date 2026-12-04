#include <stdio.h>

int main()
{
    int a = 10;
    float b = 5.5;
    double c = 12.3456;
    char d = 'A';

    short int x = 100;
    long int y = 100000L;
    unsigned int z = 200;

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.4lf\n", c);
    printf("Character = %c\n", d);

    printf("\nSizes of data types:\n");
    printf("int = %zu bytes\n", sizeof(a));
    printf("float = %zu bytes\n", sizeof(b));
    printf("double = %zu bytes\n", sizeof(c));
    printf("char = %zu byte\n", sizeof(d));

    printf("short int = %zu bytes\n", sizeof(x));
    printf("long int = %zu bytes\n", sizeof(y));
    printf("unsigned int = %zu bytes\n", sizeof(z));

    printf("\nArithmetic result = %d\n", a + 20);

    return 0;
}