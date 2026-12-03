#include <stdio.h>
int  main(){
    int a= 10;
    int c= 20;
    char b='a';
    
    printf("%f\n",a);
    // a+=2; both method work the same
    a+= 2;
    printf("%d \n",a);
    printf("%d \n",sizeof(a));
    // double data types take double 
    printf("%d \n",sizeof(b));
    // conditional operator also a ternary operator
    int d = (a>c) ?a:c;
    printf("%d \n",d);
    // explicitly type casting basically changing the data type of a variable to another data type
    printf("%f\n",(float)a);
    
}