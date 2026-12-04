#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;

    do
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        count++;
        temp /= 10;
    } while (temp != 0);

    printf("Number of digits = %d\n", count);

    if (num < 0)
        reverse = -reverse;

    printf("Reversed number = %d\n", reverse);

    return 0;
}