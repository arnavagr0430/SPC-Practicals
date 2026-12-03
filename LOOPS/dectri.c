#include <stdio.h>
int main(){
    int i,j,x=1,count=10;
    for(i=10;i>=x;i--){
        for(j=10;j>=i;j--){
            printf("%d ",count--);
        }
        printf("\n");

    }
}