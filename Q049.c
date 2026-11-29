//write a program to print the following pattern
//5
//45
//345
//2345
//12345
#include <stdio.h>

int main() {

    int i,g;
    for(i=0;i<=4;i++){
        for(g=5-i;g<=5;g++){
            printf("%d",g);
        }
        printf("\n");
    }
    return 0;
}
