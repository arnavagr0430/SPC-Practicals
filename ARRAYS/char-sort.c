//find highest,lowest,input characters and count vowels
#include<stdio.h>
int main(){
    int n,temp,i,j;
    scanf("%d",&n);
    char mrarray[n];

    printf("\n----------\n");
    for(i=0;i<n;i++){
        printf("%c ",myarray[i]);
    }
    printf("\n----------\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(myarray[i]>myarray[j]){ //first element of array(i ki value se) ko compare krna h with every other element then goto L11 and do the same with every num
                temp=x[i];
                x[i]=x[j];
                x[j]=temp;
            }
        }
    }
    printf("\n---------\n");
    for(i=0;i<n;i++){
        printf("%d ",myarray[i]);
    }
}