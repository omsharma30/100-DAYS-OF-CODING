//write the program to find the sum of the series: 1+3/4+5/6+7/8+... up to n terms 
#include <stdio.h>

int main() {
 int n,numerator=3,denominator=4;
 float sum=1.0;

 printf("Enter number of terms: ");
 scanf("%d",&n);

 for(int i=2;i<=n;i++){
 sum=sum+(float)numerator/denominator;
  numerator=numerator+2;
  denominator=denominator+2;
  }

  printf("Sum up to %d terms is: %f",n,sum);
    return 0;

}
