#include <stdio.h>
/*Desenvolva um programa que receba dois n´umeros inteiros e mostre o resultado das
seguintes opera¸c˜oes:
• Soma dos dois n´umeros
• Subtra¸c˜ao do primeiro pelo segundo
• Multiplica¸c˜ao dos dois n´umeros
• Divis˜ao do primeiro pelo segundo
• O primeiro n´umero elevado ao segundo n´umero
• O resto da divis˜ao do primeiro n´umero pelo segundo*/
int main()
{
    int n1,n2,soma,mult,ele;
    float div,res;
    printf("Informe o primeiro numero\n");
    scanf("%d",&n1);
    printf("Informe o segundo numero\n");
    scanf("%d",&n2);
    soma = n1 + n2;
    div = n1 / n2;
    mult = n1 * n2;
    ele = n1 ^ n2;
    res = n1 % n2;
    printf("A soma eh %d\n",soma);
    printf("A divisao eh %.2f\n",div);
    printf("A multiplicacao eh %d\n",mult);
    printf("O primeiro numero elevado ao segundo numero eh %d\n",ele);
    printf("O resto da divisao do primeiro numero pelo segundo eh %.2f\n",res);
    return 0;
}