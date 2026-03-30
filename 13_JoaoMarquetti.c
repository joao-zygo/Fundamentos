#include <stdio.h>
/*Desenvolva um programa que leia dois valores para
as vari´aveis A e B e efetue a troca dos valores. A vari´avel A deve receber o valor
de B, e a vari´avel B deve receber o valor de A. Apresente os valores trocados.
*/
int main()
{
    int a,b,segura;
    printf("Informe o valor inteiro de A\n");
    scanf("%d",&a);
    printf("Informe o valor inteiro de B\n");
    scanf("%d",&b);
    printf("O valor de A eh %d, e o valor de B eh %d",a,b);
    segura = a;
    a = b;
    b = segura;
    printf("Agora A eh igual %d, e B eh igual a %d", a,b);
    


    return 0;
}