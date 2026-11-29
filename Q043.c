//write a program to check if a number is a strong number
#include <stdio.h>

int main() {
int originalnum,num,factorial;
int i,sum=0,digit;

printf("Enter the number");
scanf("%d",&num);

originalnum=num;

    while(num!=0){
        digit=num%10;

        //factorial of the digit
        factorial=1;
        for(i=1;i<=digit;i++){
            factorial=factorial*i;
        }
         //calculate the sum of the factorials
            sum=factorial+sum;
            //remove last digit
            num=num/10;
    }

    if(sum==originalnum){
        printf("The number is a strong number ");
    }

    else{
        printf("The number is not a strong number");
    }

    return 0;

}
