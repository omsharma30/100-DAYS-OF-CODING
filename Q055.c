//write a program to print all the prime numbers from 1 to n
#include <stdio.h>

int main() {
    int num,i,j,count;
    printf("Enter the number: ");
    scanf("%d",&num);
    
    for(i=2;i<=num;i++){
        count=0;

        for(j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            printf("%d",i);
        }
    }

    return 0;

}
