#include <stdio.h>
int main(){
    int unitsconsumed;
    int billamount,surcharge=0,totalbillamount;
    // use float surcharge instead of int bcz it can also be a float value
    // same goes for totalbillamount

    printf("enter units:");
    scanf("%d",&unitsconsumed);
    billamount= (unitsconsumed<=100)?unitsconsumed*2:
    // if the A part fails(100 units consumed, we move to B part(next 200 units))
    // if ttl units 550, (pehle 100 k liye 100*2, fir next 200 k liye 200*3, fir next 300 units k liye 250*5)
    (unitsconsumed<=300)?100*2+(unitsconsumed-100)*3:
    (unitsconsumed<=600)?100*2+200*3+(unitsconsumed-300)*5:
    (100*2+200*3+300*5+(unitsconsumed-600)*7);

    // (unitsconsumed>600 && <2000)?100*2+200*3+300*5+ (unitsconsumed-600)*7:   ?
    // (unitsconsumed>2000)? (100*2+200*3+300*5) + (unitsconsumed-600)*7+ billamount*0.10        ?
    surcharge = (billamount>2000)?billamount*0.10 :0;
    totalbillamount= billamount + surcharge + 100;
    // billamount+=100;
    printf("%d", totalbillamount);


}
// 600 free units in punjab, make bill for that