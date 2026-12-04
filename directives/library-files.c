#include<stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int x= -35;
    // abs absolute- negative to positive
    char myword[]="Welcome";

    printf("actual value is: %d\n", x);
    printf("absolute value is: %d\n", abs(x));
    printf("%zu\n", strlen(myword));
// zu is the format specifier( use only if sys doesnt support %d)
}