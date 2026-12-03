#include<stdio.h>
int main(){
    int myarray[100],n,min,sum=0,max=0;
    scanf("%d",&n);
    printf("\n----------\n");
    for(int i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    min=myarray[0];
    printf("\n---------\n");
    for(int i=0;i<5;i++){
        printf("%d ",myarray[i]);
        sum=sum +myarray[i];
         if(max<myarray[i]){
            max= myarray[i];
        }
        if(min>myarray[i]){
            min=myarray[i];
            printf("\n%d",min);
        }
    }
    printf("\n---------\n");
    printf("sum is: %d",sum);
    printf("\n---------\n");
    printf("max num is: %d",max);
    printf("\n---------\n");
    printf("min num is: %d",min);
}