//check if a matrix is symmetric
#include <stdio.h>

int main() {
    int rows,cols;
    printf("ENter the number of rows: ");
    scanf("%d",&rows);
    printf("ENter the number coloums: ");
    scanf("%d",&cols);

    int a[rows][cols];
    int tranpose[cols][rows];
    int symetric=1;

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("Enter a[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            tranpose[j][i]=a[i][j];
        }
    }

    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(tranpose[i][j]!=a[i][j]){
            symetric=0;
            }
        
        }
    }
    if(symetric==1){
        printf("true");
    }
    else{
        printf("false");
    }


    return 0;

}
