//insert an element in a sorted array at the appropriate position
#include <stdio.h>

int main() {
    int n, i, element;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n + 1];

    printf("Enter elements in sorted order:\n");

    for(i = 0; i < n; i++) {
        printf("Enter a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Enter the element you want to insert: ");
    scanf("%d", &element);

   
    i = n - 1;

    while(i >= 0 && a[i] > element) {
        a[i + 1] = a[i];
        i--;
    }

    
    a[i + 1] = element;

    n++;

    printf("Array after insertion: ");

    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}