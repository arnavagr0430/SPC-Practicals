#include<stdio.h>
int main(){
    int x[]={31,2,3,67,28,7},temp,i;
    int length= sizeof(x)/sizeof(x[0]);
    printf("\n----------\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    printf("\n----------\n");
    //temp=1, 1=2 ,2=temp
    for(i=0;i<length;i++){
        if(x[i]>x[i+1]){
            temp= x[i];
            x[i]=x[i+1];
            x[i+1]=temp;
        }
    }
    printf("\n----------\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
}