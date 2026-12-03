#include <stdio.h>

int main()
{
    int a, b, c, maximum;
    int num = 10;
    float value;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    maximum = (a > b) ? ((a > c) ? a : c)
                      : ((b > c) ? b : c);

    printf("Maximum number = %d\n", maximum);

    value = (float)num / 3;

    printf("\nInteger = %d\n", num);
    printf("After type casting = %.2f\n", value);
    printf("Character = %c\n", ch);
    printf("Character ASCII value = %d\n", ch);
    printf("ASCII 66 as character = %c\n", (char)66);

    return 0;
}