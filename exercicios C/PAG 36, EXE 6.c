#include <stdio.h>

int main() {
    int h, m, s, total;
    printf("Digite horas, minutos e segundos: ");
    scanf("%d %d %d", &h, &m, &s);

    total = h*3600 + m*60 + s;
    printf("Total em segundos = %d\n", total);

    return 0;
}
