//student attendance analyzer over N days. count todays days present and attendance percentage.
#include <stdio.h>
int main(){
int days,atd;
int count=0;
float percentage;
scanf("%d\n",&days);
for(int i=1;i<=days;i++){
    scanf("%d",&atd);
    if(atd==1){
        //printf("%d",++count);
        count++;    
    }
}
percentage= count*100/days;
printf("Present: %d, Percentage: %.2f%%",count,percentage);
return 0;
}