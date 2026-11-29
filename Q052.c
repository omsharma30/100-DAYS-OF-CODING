
#include <stdio.h>

int main() {
int i,k;
//for increaing number of stars
    for(i=1;i<=5;i+=2){
        for(k=1;k<=i;k++){
            printf("*");
        }
        printf("\n");
    }

    //for decreasing number of stars
    for(i=3;i>=1;i-=2){
        for(k=1;k<=i;k++){
            printf("*");
        }
        printf("\n");
    }

    return 0;

}
