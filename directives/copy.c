#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){
    int x= -35;
    // abs absolute- negative to positive
    char myword[]="Welcome";
    char destinationword[strlen(myword)];
    int b=6;
    float c=5.7;
    printf("actual value is: %d\n", x);
    printf("absolute value is: %d\n", abs(x));
    printf("%zu\n", strlen(myword));

    strcpy(destinationword,myword);

    // arg 1(kismein copy krna h); arg 2(kaha krna h)

    printf("Destination word is %s", destinationword);

    (strcmp(destinationword,myword)==0)?printf("equal\n"):printf("not equal");

    printf("square of a number %.0f\n", pow(6,2));

    /*ceil  means rounding up(upar)
    floor means roundiing down(neeche)*/

    printf(" number(rounded up): %.0f\n", ceil(c));
    printf(" number(rounded down): %.0f\n", floor(c));
    
    (isalpha('5'))?printf("alphabet"):printf("not an alphabet");
    //isalpha checks whether entered value is an alphabet or not and it only works with <ctype.h>
}