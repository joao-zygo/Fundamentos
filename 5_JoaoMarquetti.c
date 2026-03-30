#include <stdio.h>
//Desenvolva um programa que solicite dois n´umeros ao usu´ario, calcule a soma entre
//eles e mostre o resultado da soma.
int main()
{
  int n1,n2;
    printf("Digite o primeiro numero:\n");
    scanf("%d", &n1);
    printf("Digite o segundo numero:\n");
    scanf("%d", &n2);
    
    printf("A soma dos numeros é: %d\n", n1+n2);
    return 0;
}