//write a program to calculate simple and coumpound interest for the given principal,rate, and time
#include <stdio.h>
#include<math.h>

int main() {
    float P,R,T;
    float amount,compoundinterest,simpleinterest;

    printf("Enter the Principal amount,Rate,and Time respectively: ");
    scanf("%f %f %f",&P,&R,&T);

    simpleinterest=(P*R*T)/100;
    
    //compound interest
    amount=P*pow(1+R/100,T);
    compoundinterest=amount-P;

    printf("Simple interest: %f",simpleinterest);
    printf("Compound interest: %f",compoundinterest);

    return 0;

}
