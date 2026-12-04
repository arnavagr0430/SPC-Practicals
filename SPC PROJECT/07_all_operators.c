#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);

    printf("\nLogical Operators:\n");
    printf("(a > 5 && b < 5) = %d\n", a > 5 && b < 5);
    printf("(a < 5 || b < 5) = %d\n", a < 5 || b < 5);
    printf("!(a > b) = %d\n", !(a > b));

    printf("\nAssignment Operators:\n");
    int x = 10;
    x += 5;
    printf("x += 5: %d\n", x);

    printf("\nIncrement/Decrement:\n");
    printf("Increment = %d\n", ++a);
    printf("Decrement = %d\n", --b);

    printf("\nBitwise Operators:\n");
    printf("AND = %d\n", a & b);
    printf("OR = %d\n", a | b);
    printf("XOR = %d\n", a ^ b);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}