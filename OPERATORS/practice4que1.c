#include <stdio.h>
#include <math.h>
int main(){
    int a,b,c,d;
    int code;

    scanf("%d %d %d %d",&a, &b, &c, &d);
    code= a * 1000 + b * 100 + c * 10 + d;
    
    printf("%d", code);
    return 0;
}