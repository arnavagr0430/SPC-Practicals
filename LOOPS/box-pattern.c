#include <stdio.h>
int main(){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if(j==3 || i==1 || (i==5 && j<=2) || (j==1 && i<=3)){  //  TO PRINT J     //try running with one condition at a time and see wht happens(coordinates)
                
                if(j==1 || (j==2 && i<=2) || (i==4 && j<=3))
                printf("* ");

            }else{
                printf("  ");  //two spaces
            }
        }printf("\n");
    }
}