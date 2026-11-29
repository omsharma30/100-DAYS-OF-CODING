//write a program to print numbers from 1 to n
#include <stdio.h>

int main() {
    int a;
    printf("Enter the value of n: ");
    scanf("%d",&a);

    printf("Numbers from 1 to %d are: \n",a);

    for(int i=1;i<=a;i++){
        printf("%d ",i);
    }

    return 0;

}
