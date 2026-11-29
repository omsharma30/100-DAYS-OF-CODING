//search for an element in an array using linear search
#include <stdio.h>

int main() {
    int n,i,search;
    int found=0;
    printf("Enter the number of elements: ");
    scanf("%d",&n);

    int a[n];
    for(i=0;i<n;i++){
        printf("Enter the value of a[%d]: ",i);
        scanf("%d",&a[i]);
    }

    printf("Enter the number you want to search: ");
    scanf("%d",&search);

    for(i=0;i<n;i++){
        if(a[i]==search){
            found=1;
            break;
        }

    }
    if(found==1){
       printf("Element found in index %d",i);
    }
    else{
        printf("Element not found");
    }



    return 0;

}
