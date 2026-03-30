#include <stdio.h>
/*Desenvolva um programa que calcule o volume de
uma lata, a partir de seu raio e sua altura. Considere que o volume ´e dado por:
volume = π × raio2 × altura*/
int main()
{
    float v,r,a;
    printf("Informe a altura\n");
    scanf("%.2f",&a);
    printf("Informe o raio\n");
    scanf("%.2f",&r);
    v = 3.14 * r * r * a;
    printf("O volume eh igual a %.2f",v);

    return 0;
}