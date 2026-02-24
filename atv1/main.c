#include <stdio.h>
#include <stdlib.h>

int main() 
{
    int n;
printf("Digite o tamanho do vetor:");
scanf("%d", &n);
if ( n <= 0)
    {
    printf("Tamanho do vetor deve ser maior que zero.");
    return 0;
    }
int vetor[n];
for( int i = 0; i < n; i++)
    {
    printf("Digite o valor da posicao %d",i);
    scanf("%d", &vetor[i]);
    }

int indice;
printf("Digite o valor do indice que deseja pesquisar:");
scanf("%d", &indice);
if (indice <0 || indice >= n)
    {
    printf("Indice fora do limite do vetor.");
    return 0;
    }else 
    {
    printf("Valor do indice %d e %d", indice, vetor[indice]);
    }
    return 0;
}