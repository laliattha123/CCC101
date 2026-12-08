#include <stdio.h>

int main() {

    float Ampaso, Lyn, sum;

    printf("Enter first number: ");
    scanf("%f", &Ampaso);

    printf("Enter second number: ");
    scanf("%f", &Lyn);

    sum = Ampaso + Lyn;

    printf("sum = %.2f", sum);

    return 0;
}