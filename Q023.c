//write a program to calculate library fine based on late days as follow:
//First 5 days late: ₹2/day
//Next 5 days late: ₹4/day
//Next 20 days late:₹6/day
//More than 30 days:Membership cancelled
#include <stdio.h>

int main() {
    int a;
    printf("How many days are you late: ");
    scanf("%d",&a);

    if(0<a && a<=5){
        printf("The fine is: %d",a*2);
    }

    else if(5<a && a<=10){
        printf("The fine is: %d",(a*4)-10);
    }
    else if(10<a && a<=30){
        printf("The fine is: %d",(a*6)-30);
    }
      else if(a==0){
        printf("No fine");
      }
      
        else{
            printf("Membership Cancelled");
        }    
        
    return 0;

}
