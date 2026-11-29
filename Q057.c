//find the sum of array elements
#include <stdio.h>

int main() {
int n,i,sum=0;

printf("How many number you want to enter : ");
scanf("%d",&n);

int a[n];

for(i=0;i<n;i++){
   printf("Enter the value of a[%d]",i);
   scanf("%d",&a[i]);

   sum=sum+a[i];
}
printf("The sum of array elements is : %d",sum);

    return 0;

}
