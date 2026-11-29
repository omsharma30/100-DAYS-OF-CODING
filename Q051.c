//write a program to print the following pattern:
//    5
//   45
//  345
// 2345
//12345
#include <stdio.h>

int main() {
    int i,j,s;

    for(i=0;i<=4;i++){
        
    for(s=4-i;s>=1;s--){
        printf(" ");
    }


        for(j=5-i;j<=5;j++){
            printf("%d",j);
        }
        printf("\n");
    }

    return 0;

}
