#include <stdio.h>

typedef struct {
    char nome[100];
    int idade;
    char endereco[150];
} Pessoa;

void preenchePessoa(Pessoa *p) {
    printf("Digite seu nome: \n");
    scanf(" %[^\n]", p->nome);

    printf("Digite sua idade: \n");
    scanf("%d", &p->idade);

    printf("Digite seu endereco: \n");
    scanf(" %[^\n]", p->endereco);
}

void exibePessoa(Pessoa p) {
    printf("Seu nome: %s\n", p.nome);
    printf("Sua idade: %d\n", p.idade);
    printf("Seu endereco: %s\n", p.endereco);
}

int main() {
    Pessoa cadastro[5];
    int i;

    for (i = 0; i <= 4; i++) {
        preenchePessoa(&cadastro[i]);
        exibePessoa(cadastro[i]);
    }
    return 0;
}