//find the sum of all elements in a matrix 
#include <stdio.h>

int main() {
int rows,cols;
int sum=0;
printf("Enter the number of rows: ");
scanf("%d",&rows);
printf("Enter the number of coloums: ");
scanf("%d",&cols);

int a[rows][cols];

for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        printf("Enter a[%d][%d]: ",i,j);
        scanf("%d",&a[i][j]);
    }
}

for(int i=0;i<rows;i++){
    for(int j=0;j<cols;j++){
        sum=sum+a[i][j];
    }
}

printf("The sum is of all the elements in the matrix is : %d",sum);

    return 0;

}
