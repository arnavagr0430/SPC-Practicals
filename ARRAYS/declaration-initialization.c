#include<stdio.h>
int main(){
    //declaration
    int myarray[5];
    //initialization
    int myarray1[]={45,23,12,13,12,79,48};
    printf("%d\n",myarray1[1]);
    myarray1[1]=154;
    printf("%d\n",myarray1[1]);
    for(int i=0;i<7;i++){
        printf("%d ",myarray1[i]);
    }
// here we are asking for size of one single element of array which is int(4bytes)
    printf(" \n%d\n",sizeof(myarray1[0]));
    printf(" \n%d\n",sizeof(myarray1)); 
    //
    int length= sizeof(myarray1)/sizeof(myarray1[0]);
    printf("%d\n",length);
}