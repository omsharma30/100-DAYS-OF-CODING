//write a program to reverse a given number
#include <stdio.h>

int main() {
    int num,reverse=0,remainder;
    printf("Enter the number you want to reverse: ");
    scanf("%d",&num);
    
    while(num!=0){
        remainder=num%10;
        reverse=reverse*10+remainder;
        num=num/10;
    }
     
    printf("Reversed number : %d",reverse);
 
    return 0;

}
