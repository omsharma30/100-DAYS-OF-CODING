//insert an element in an array at a given position
#include <stdio.h>

int main() {
    int n, i, element, position;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n + 1];

    for(i = 0; i < n; i++) {
        printf("Enter a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Enter the element you want to insert: ");
    scanf("%d", &element);

    printf("Enter the position: ");
    scanf("%d", &position);

   
    for(i = n; i >= position; i--) {
        a[i] = a[i - 1];
    }

   
    a[position - 1] = element;

    n++;

    printf("Array after insertion: ");

    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
