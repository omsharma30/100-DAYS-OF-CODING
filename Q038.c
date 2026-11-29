//write a program to find the sum of digits of a number
#include <stdio.h>

int main() {
    int num,i=0,remainder,original;
    printf("Enter the number: ");
    scanf("%d",&num);

    original=num;

   while(num!=0){
    remainder=num%10;
    num=num/10;
    i=i+remainder;
    
   }

   printf("The sum of the digits of %d is: %d",original,i);
       return 0;

}
