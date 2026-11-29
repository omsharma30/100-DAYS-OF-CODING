//write a program to find the product of odd digits of the number
#include <stdio.h>

int main() {
    int num,remainder,i=1,w;
    printf("Enter the number: ");
    scanf("%d",&num);
    w=num;

    while(num!=0){
        remainder=num%10;
        num=num/10;
         
            if(remainder%2==1){
                i=i*remainder;
            }

    }
    printf("The product of odd digits of %d is: %d",w,i);
    return 0;

}
