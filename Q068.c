//delete an element from an array
#include <stdio.h>

int main() {
    int n, i, element;
    int found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int a[n];

    for(i = 0; i < n; i++) {
        printf("Enter a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Enter the element you want to delete: ");
    scanf("%d", &element);

   
    for(i = 0; i < n; i++) {
        if(a[i] == element) {
            found = 1;
            break;
        }
    }

    if(found == 1) {

        for(; i < n - 1; i++) {
            a[i] = a[i + 1];
        }

        n--;

        printf("Array after deletion: ");

        for(i = 0; i < n; i++) {
            printf("%d ", a[i]);
        }
    }
    else {
        printf("Element not found");
    }

    return 0;
}