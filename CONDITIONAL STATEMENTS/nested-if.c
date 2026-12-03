#include <stdio.h>
int main(){ 
    int age = 18;
    char citiz;
    scanf("%d %c", &age,&citiz);
    if(age >=18){
        if(citiz== 'Y'|| citiz == 'y'){
        printf("eligible to vote");
    
    }else{
        printf("not a citizen to vote");
    }
}
else{
        printf("not eligible to vote");
}
}
    