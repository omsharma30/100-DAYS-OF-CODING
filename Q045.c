//write a program to find the sum of the series: 2/3 + 4/7 + 6/11 + 8/15+...3 up to n terms
#include <stdio.h>

int main() {
    float sum=0;
    int numerator=2,denominator=3,i;
    int num;
    printf("Enter the number till which you want to calculate the sum of the series : ");
    scanf("%d",&num);

    for(i=1;i<=num;i++){
        sum=sum+ (float)numerator/denominator;
        numerator+=2;
        denominator+=4;
    }

    printf("The sum till the given number is %f",sum);

    return 0;

}
