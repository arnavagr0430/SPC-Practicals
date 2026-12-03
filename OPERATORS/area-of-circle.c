// pre processor directives( with #include)
#include <stdio.h>
#define PI 3.14
int main(){
    float rad;
    float area;
    printf("the radius of circle is: %.2f", rad);
    scanf("%f", &rad);
    area= PI*rad*rad;
    printf("area is: %.2f", area);
    return 0;

}
