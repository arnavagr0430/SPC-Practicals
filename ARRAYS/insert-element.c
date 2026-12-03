#include<stdio.h>
int main(){
    int myarray[100],n,i,newelement,pos,j;
    scanf("%d",&n);
    printf("\n------------\n");
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("\n----------\n");
    scanf("%d %d",&newelement,&pos);
    printf("\n----------\n");
    for(j=n;j>=pos;j--){
        myarray[j]=myarray[j-1];
    }
    myarray[2]=newelement; //2 is position
    printf("\n----------\n");
    for(i=0;i<=n;i++){
        printf("%d ",myarray[i]);
    }


}