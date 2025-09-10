#include <stdio.h>
#include <math.h>

int main() {
    float num, terca;
    printf("Digite um numero: ");
    scanf("%f", &num);

    terca = num / 3;
    printf("Terca parte = %.2f\n", terca);
    printf("Terca parte arredondada = %.0f\n", round(terca));

    return 0;
}
