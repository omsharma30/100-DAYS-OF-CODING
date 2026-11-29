//write a program to take a number as input and print its equivalent binary representation
#include <stdio.h>

int main() {
    int num,binary=0,place=1,remainder;

    printf("Enter a number: ");
    scanf("%d",&num);

    while(num!=0){
        remainder=num%2;
        binary=binary+remainder*place;
        place=place*10;
        num=num/2;
        
            }
            printf("Binary representation: %d",binary);

    return 0;

}
