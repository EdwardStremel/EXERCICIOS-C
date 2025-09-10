#include <stdio.h>

int main() {
    float n1, n2, n3, media;
    int p1, p2, p3;
    printf("Digite a 1a nota e o peso: ");
    scanf("%f %d", &n1, &p1);
    printf("Digite a 2a nota e o peso: ");
    scanf("%f %d", &n2, &p2);
    printf("Digite a 3a nota e o peso: ");
    scanf("%f %d", &n3, &p3);

    media = (n1*p1 + n2*p2 + n3*p3) / (p1 + p2 + p3);
    printf("Media ponderada = %.2f\n", media);

    return 0;
}
