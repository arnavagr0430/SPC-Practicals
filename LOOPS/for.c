#include <stdio.h>
int main(){
/*    int i=1;
    for(;;){
        if(i>=10){
            printf("%d",i);
        }
    }
}
//it wont run( repeat infinite times as there is no increment operation)
*/
int i,j;
for(int i=1,j=1;i<=10;j<=5;i++;j++){
    printf("%d %d \n",i,j);
}
//second condition controls till the point we are allowed to print