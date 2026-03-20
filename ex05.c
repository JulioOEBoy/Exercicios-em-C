#include <stdio.h>

int main() {
    float notas[4];
    float soma = 0, maior, menor;

    for (int i = 0; i < 4; i++) {
        printf("=----------------=\n");
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }
    maior = menor = notas[0];

    for (int i = 1; i < 4; i++) {
        if (notas[i] > maior)
            maior = notas[i];
        if (notas[i] < menor)
            menor = notas[i];
    }

    printf("=-------------------------------=\n");
    printf("A mediia das notas e: %.2f\n", soma / 4);
    printf("A maior nota e: %.2f\n", maior);
    printf("A menor nota e: %.2f\n", menor);
    printf("=-------------------------------=\n");
    return 0;
}