//write a program to find the HCF(GCD) of two numbers
#include <stdio.h>

int main() {
int num1,i,hcf,num2;
printf("Enter both numbers: ");
scanf("%d %d",&num1,&num2);

for(i=1;i<=num1 && i<=num2;i++){
    if(num1%i==0 && num2%i==0){
        hcf=i;
    }
}
printf("The HCF of both the numbers is : %d",hcf);
    return 0;

}
