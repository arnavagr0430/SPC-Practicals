//pick 1num and compare with rest nums, then pick num2 and repeat the same process
#include<stdio.h>
int main(){
    int x[]={31,2,3,67,28,7},temp,i,j;
    int length= sizeof(x)/sizeof(x[0]);
    printf("\n----------\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    printf("\n----------\n");
    for(i=0;i<length;i++){
        for(j=0;j<length;j++){
            if(x[i]>x[j]){ //first element of array(i ki value se) ko compare krna h with every other element then goto L11 and do the same with every num
                temp=x[i];
                x[i]=x[j];
                x[j]=temp;
            }
        }
    }
    printf("\n---------\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
}