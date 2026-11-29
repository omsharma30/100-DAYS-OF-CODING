//read and print elements of a one dimensional array
#include <stdio.h>

int main() {
    int n,i;
    
    printf("Enter the elements you want:  ");
    scanf("%d",&n);

    int a[n];

for(i=0;i<n;i++){
    printf("Enter the numbers: ");
    scanf("%d",&a[i]);
}


printf("Array elements are: \n");

for(i=0;i<n;i++){
    printf("%d ",a[i]);
}



    return 0;

}
