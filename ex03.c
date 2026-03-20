#include <stdio.h>

struct M2 {
    char mensagem[20];
};

struct M1 {
    struct M2 m2;
};

int main() {
    struct M1 m1;

    sprintf(m1.m2.mensagem, "Ola Mundo");

    printf("%s\n", m1.m2.mensagem);

    return 0;
}