#include "stdio.h"

void main(){
    int lyn;
    int ampaso;
    printf("input a number: ");
    scanf("%d", &lyn);

         ampaso = lyn;
         
    if (lyn%2==0){
    printf("the number %d is even", ampaso);
    }else{
    printf("the number is odd", ampaso);
    }
}