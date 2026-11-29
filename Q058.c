//find the maximum and minimum element in an array
#include <stdio.h>

int main() {
int n,i;
int largest,smallest;
printf("Enter the number of element you want to choose : ");
scanf("%d",&n);
int a[n];

    for(i=0;i<n;i++){
        printf("Enter a[%d]: ",i);
        scanf("%d",&a[i]);
    }
    largest=a[0];
    smallest=a[0];

    for(i=1;i<n;i++){
        if(a[i]>largest)
{
    largest=a[i];
}    
     
        if(a[i]<smallest){
            smallest=a[i];

        }
     }

     printf("The smallest and the largest number are: %d %d",smallest,largest);


    return 0;
}


