//write a program to find the roots of a quadratic equation and categorize them
#include <stdio.h>
#include<math.h>

int main() {
   float a,b,c;
   float D,root1,root2;

   printf("Enter a,b and c of the quadratic equation: ");
   scanf("%f %f %f",&a,&b,&c);

   D=(b*b)-(4*a*c);

   if(D>0){
    root1=(-b+sqrt(D))/(2*a);
    root2=(-b-sqrt(D))/(2*a);
    printf("The roots are real and distinct\n");
    printf("Root1: %.2f\n",root1);
    printf("Root2: %.2f\n",root2);
     }

     else if(D==0){
        root1=(-b/(2*a));
        printf("The roots are real and equal\n");
        printf("Root of the equation is:%.2f",root1);

     }

     else{
        printf("No real roots");
     }
    return 0;

}
