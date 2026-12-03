// input numbers and find the maximum number
#include <stdio.h>
int main(){
    int myarray1[5], max=0;
    for(int i=0;i<5;i++){
        scanf("%d",&myarray1[i]);
        
    }
    for(int i=0;i<5;i++){
        printf("%d\n",myarray1[i]);
        if(myarray1[i] >=max){
            max= myarray1[i];
        }
    }
     printf("the biggest num is: \n%d ",max);
}