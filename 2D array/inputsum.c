//input two 2d array from user, sum of arr1(0,0) and arr2(0,0) to make arr3.
//next que- find greatest value of cols
#include<stdio.h>
int main(){
    int r,c;
    scanf("%d %d",&r,&c);   //enter rows and cls
    int arr1[r][c],arr2[r][c],sum[r][c];
    // for arr1
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("Element [%d][%d]:",i,j);
            scanf("%d",&arr1[i][j]);
            printf("\n------\n");
        }
    }
    //for arr2
        for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("Element [%d][%d]:",i,j);
            scanf("%d",&arr2[i][j]);
            printf("\n------\n");
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            sum[i][j]= arr1[i][j] + arr2[i][j];
        
            printf("\n------\n");
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }
}