#include <stdio.h>

 int fib(int n) {
        if (n == 0) {
            return 0;
        }
        if (n == 1) {
            return 1;
        }
        return fib(n - 1) + fib(n - 2);
    }
int main() 
{
int nu;
printf("Digite o valor de -n- para calcular o n-esimo termo da sequencia de Fibonacci: ");
scanf("%d", &nu);
printf("O %d-esimo termo da sequencia de Fibonacci e: %d\n", nu, fib(nu));    

return 0;
}
