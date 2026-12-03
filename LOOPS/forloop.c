#include <stdio.h>
int main(){
    int i;
    for(i=1;i<=10;i=i+2){
        printf("%d\n",i);
        // the last value of i will be 11 and not 10 kyunki condition breaks at 11 but 11 is not displayed
    }
    // post and pre increment doesn't matter work the same as its a loop
}
//https://onecompiler.com/c/455xwk9mp