#include <stdio.h>

int main() {
    int idade, soma = 0, contador = 0;
    float media;

    printf("Digite as idades (0 para encerrar):\n");

    while (1) {
        scanf("%d", &idade);
        if (idade == 0) break;  // condição de parada
        soma += idade;
        contador++;
    }

    if (contador > 0) {
        media = (float) soma / contador;
        printf("Media das idades = %.2f\n", media);
    } else {
        printf("Nenhuma idade foi digitada.\n");
    }

    return 0;
}
