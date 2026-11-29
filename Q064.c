//find the digit that occurs the most times in an integer number
#include <stdio.h>

int main() {
    int n1, n2, i;

    printf("Enter number of elements in first array: ");
    scanf("%d", &n1);

    int a[n1];

    for(i = 0; i < n1; i++) {
        printf("Enter a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Enter number of elements in second array: ");
    scanf("%d", &n2);

    int b[n2];

    for(i = 0; i < n2; i++) {
        printf("Enter b[%d]: ", i);
        scanf("%d", &b[i]);
    }

    
    int c[n1 + n2];


    for(i = 0; i < n1; i++) {
        c[i] = a[i];
    }

    for(i = 0; i < n2; i++) {
        c[n1 + i] = b[i];
    }

    
    printf("Merged array: ");

    for(i = 0; i < n1 + n2; i++) {
        printf("%d ", c[i]);
    }

    return 0;
}