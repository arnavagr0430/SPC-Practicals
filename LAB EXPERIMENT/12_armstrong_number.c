#include <stdio.h>
#include <math.h>
int main()
{
    int num, temp, digits = 0, digit;
    int sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Negative numbers are not Armstrong numbers.\n");
        return 0;
    }

    temp = num;

    do
    {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = num;

    do
    {
        digit = temp % 10;
        sum += (int)pow(digit, digits);
        temp /= 10;
    } while (temp != 0);

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}