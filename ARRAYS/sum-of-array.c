#include <stdio.h>
int main(){
    int myarray1[5], sum=0;
    for(int i=0;i<5;i++){
        scanf("%d",&myarray1[i]);
        sum = sum+ myarray1[i];
    }
    for(int i=0;i<5;i++){
        printf("%d",myarray1[i]);
    }
     printf("\n%d ",sum);
}