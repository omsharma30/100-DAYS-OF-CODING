//write a program to find the 1's compliment of a binary number and print it 
#include <stdio.h>

int main() {
long long binary,place=1,complement=0;
int digit;
printf("Enter the number:");
scanf("%lld",&binary);

    while(binary!=0){
            digit=binary%10;

            if(digit==0){
                complement=complement+1*place;
            }

            else if(digit==1){
                complement=complement+0*place;
            }

            else{
                printf("Error");
            }
            place=place*10;
            binary=binary/10;

    }
    printf("1's complement=%lld",complement);
    return 0;

}
