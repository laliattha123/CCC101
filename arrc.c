#include "stdio.h"
int maximum(int []);
int minimum(int []);


int maximum(int N[]){
    int max = N[0];

    for(int i = 0; i < 10; i++){
        if(N[i] > max)
           max = N[i];
    }

    return max;
}

int minimum(int A[]){
    int min = A[0];

    for(int i = 0; i < 10; i++){
        if(A[i] < min)
           min = A[i];
    }

    return min;
}

void main(){
    int x[10] = {11, 2, 3, 4, -5, 6, 7, 8, 9, 10};

    printf("The maximum is %i \n", maximum (x));
    printf("The minimum is %i \n", minimum (x));

    
}