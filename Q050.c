//write a program to print the following pattern:
//*****
//****
//***
//**
//*
#include <stdio.h>

int main() {
    int i,g;
    for(i=5;i>=1;i--){
        for(g=5-i;g<=4;g++){
            printf("*");

        }
        printf("\n");
    }

    return 0;

}
