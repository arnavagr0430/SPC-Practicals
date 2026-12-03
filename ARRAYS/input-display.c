//write a program to input 5 values and print the same using array
#include <stdio.h>
int main(){
    int myarray1[5];
    for(int i=0;i<5;i++){
        scanf("%d",&myarray1[i]);
        
    }
    for(int i=0;i<5;i++){
        printf("%d",myarray1[i]);
    }
}