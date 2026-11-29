//write a program to implement a basic calculator using switch-case for +,-,*,/,%
#include <stdio.h>

int main() {
int a,b;
char x;
printf("Enter both numbers: ");
scanf("%d %d",&a,&b);
printf("Enter the operator: ");
scanf(" %c",&x);
switch(x){
    case '+':
    printf("The sum of both the numbers is: %d",a+b);
    break ;

    case '-':
    printf("The difference of both the numbers is: %d",a-b);
    break;

    case '/':
    if(b!=0){
    printf("The quotient of both the numbers is: %f",(float)a/b);
    }
    else 
    printf("Error");
    break;

    case '*':
    printf("The product of both the numbers is: %d",a*b);
    break;
    
    case '%':
    if(b!=0)
    printf("The remainder of both the numbers is: %d",a%b);
    else
    printf("Modulo by zero is not possible");
    break;

    default :
    printf("Invalid operator");
}
    return 0;

}
