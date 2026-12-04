//print the largest num from cols
// to interchange the values of i and j
#include<stdio.h>
int main(){
    int twod[10][10],r,c,i,j,trans[10][10],temp,max=0;
    scanf("%d %d",&r,&c);
    printf("\n---------\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    printf("\n---------\n");
    for(i=0;i<r;i++){
        //for(j=0;j<c;j++){
        for(j=0;j<c;j++){
            printf("%d ",twod[i][j]);
          if(twod[i][j]>max){
            max=twod[i][j];
          }

        }
        printf("\n");
    }
    printf("\n---------\n");
    printf("%d ",max);
}
