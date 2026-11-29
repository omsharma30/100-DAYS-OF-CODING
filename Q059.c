//count even and odd numbers in an array 
#include <stdio.h>

int main() {
int i ,n;
int odd=0,even=0;
printf("How many numbers you want : ");
scanf("%d",&n);
int a[n];

    for(i=0;i<n;i++){
    printf("Enter a[%d]: ",i);
    scanf("%d",&a[i]);
    }
    
    for(i=0;i<n;i++){
        if(a[i]%2==0){
            even++;
        }

       else{
            odd++;
        }
    }
    printf("Odd numbers:%d\n",odd);
    printf("Even numbers:%d\n",even);

    return 0;

}
