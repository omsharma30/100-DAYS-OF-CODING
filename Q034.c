//write a program to check if a number is prime
#include <stdio.h>

int main() {
    int num,i,prime=1;
    printf("Enter the number: ");
    scanf("%d",&num);

    if(num<=1){
        printf("Number is not a prime number");
    }

    else{
        for(i=2;i<num;i++){
            if(num%i==0){
                prime=0;
                break;
            }
        }
        if(prime==1){
            printf("Number is a prime number");
        }
        else{
            printf("Number is not a prime number");
        }
    }
    return 0;

}
