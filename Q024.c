//write a program to calculate electricity bill based on units consumed with these rates:
//First 100 units at ₹5/unit
//Next 100 units at ₹7/unit
//NExt 100 units at ₹10/unit
//Above at ₹12/unit 
#include <stdio.h>

int main() {
    int a;
    printf("How much units of electricity has been used: ");
    scanf("%d",&a);
    if(a==0){
        printf("No bill");
    }
    else if (0<a && a<=100){
        printf("The electricity bill is: %d",a*5);
    }
    else if(100<a && a<=200){
        printf("The electricity bill is: %d",(a*7)-200);
    }
    else if(200<a && a<=300){
        printf("The electricity bill is: %d",(a*10)-800);
    }
    else{
        printf("The electricity bill is: %d",(a*12)-1400);
    }

    return 0;

}
