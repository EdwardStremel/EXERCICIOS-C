#include <stdio.h>
#include <limits.h>

int main() {
    int num, maior = INT_MIN, menor = INT_MAX;

    printf("Digite numeros (0 para encerrar):\n");

    while (1) {
        scanf("%d", &num);
        if (num == 0) break;

        if (num > maior) maior = num;
        if (num < menor) menor = num;
    }

    if (maior == INT_MIN && menor == INT_MAX) {
        printf("Nenhum numero valido foi digitado.\n");
    } else {
        printf("Maior = %d\n", maior);
        printf("Menor = %d\n", menor);
    }

    return 0;
}
