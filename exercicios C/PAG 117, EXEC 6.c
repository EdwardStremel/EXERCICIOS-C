#include <stdio.h>

int main() {
    int num, i;
    unsigned long long fatorial = 1;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Nao existe fatorial de numero negativo.\n");
    } else {
        for (i = 1; i <= num; i++) {
            fatorial *= i;
        }
        printf("%d! = %llu\n", num, fatorial);
    }

    return 0;
}
