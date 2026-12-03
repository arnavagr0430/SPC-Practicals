#include <stdio.h>
int main(){
    int situation;
    scanf("%d", &situation);
    switch(situation){
        case 1:
            printf("registeration");
            break;
        
            case 2:
        printf("login");
        break;

        case 3:
        printf("dashboard");
        break;

        case 4:
        printf("logout");
        break;
        
        default:
        printf("enter between 1 to 4");

    }
}