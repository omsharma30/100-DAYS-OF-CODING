//find the second largest element in an array 
#include <stdio.h>

int main() {
   int n;
   
   printf("Enter the number of elements in a array : ");
   scanf("%d",&n);
   int a[n];

   for(int i=0;i<n;i++){
      printf("Enter a[%d]: ",i);
      scanf("%d",&a[i]);
   }
   int largest=a[0];
   int second=a[0];
   
   //compare two elements
   if(a[0]>a[1]){
      largest=a[0];
      second=a[i];
   }
   else{
      largest=a[1];
      second=a[0];
   }
   for(int i =1;i<n;i++){
      if(a[i]>largest){
         second=largest;
         largest=a[i];
      }

      else if(a[i]>second && a[i]!=largest){
         second=a[i];
      }
   }

   printf("Largest element: %d\n",largest);
   printf("Second largest element: %d",second);
    return 0;

}
