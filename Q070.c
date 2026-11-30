//rotate an array to the right by k positions
#include <stdio.h>

int main() {
   int n,k;
   printf("Enter the size of the array: ");
   scanf("%d",&n);
   
   for(int i=0;i<n;i++){
      printf("Enter a[%d]: ",i);
      scanf("%d",&a[i]);
   }

   printf("How many time you want to rotate an array: ");
   scanf("%d",&k);

    k=k%n;
      for(int j=0;j<k;j++){
         int last=a[n-1];

         for(int i=n-1;i>0;i--){
            a[i]=a[i-1];
         }
         a[0]=last;
      }
      for(int i=0;i<n;i++){ 
      printf("%d  ",a[i]);
      }
    return 0;

}
