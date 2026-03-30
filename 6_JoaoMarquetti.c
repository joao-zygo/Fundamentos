#include <stdio.h>
// Desenvolva um algoritmo que pe¸ca ao usu´ario um
//n´umero inteiro. Como sa´ıda, mostre: o n´umero, seu antecessor e seu sucessor.
//Exemplo: “O n´umero informado foi 30, o antecessor ´e 29 e o sucessor ´e 31.”
int main()
{
    int num,ant,suc;
    printf("Informe seu numero\n");
    scanf("%d", num);
    ant = num - 1;
    suc = num + 1;
    printf("O antecessor eh %d e o sucessor eh %d",ant,suc);
    return 0;
}