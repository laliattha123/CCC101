#include "stdio.h"

void main(){
    int lyn;
    int ampaso;
    printf("input a number: ");
    scanf("%d", &lyn);
    ampaso = lyn;
    scanf("%d", &lyn);
    ampaso = lyn;
    while(lyn>=1){
        lyn = lyn - 2;
    }
    if(lyn==0){
    printf("the number %d is even", ampaso);
    }else{
    printf("the number %d is odd", ampaso);
    }
    
}