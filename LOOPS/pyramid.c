/*#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){  //decides kitni line print hongi
      //  for(j=1;j<=5;j++){   //decides space so instead of j<=5 we write-
      for(j=1;j<=5-i;j++){   //pehle j<=5 tha socho kyu change kiya
            printf("-"); // pehle yahan tk print kr k dekhna
        
    }
    for(k=1;k<=i;k++){  //pehle it was k<=5(but that prints 5* in every line)
        printf("* ");
    }
    printf("\n");
}
}*/


#include <stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=5;i++){  //decides kitni line print hongi
      //  for(j=1;j<=5;j++){   //decides space so instead of j<=5 we write-
      for(j=1;j<=5-i;j++){
            printf(" ");    //space
        
    }
    for(k=1;k<=i;k++){
        printf("* "); //yahan \n use krne se 1st line to print ho jayegi lekin next line mein ek * k baad line will change.
    }
    printf("\n");
}
}