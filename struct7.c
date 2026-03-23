#include <stdio.h>

typedef struct {
    char nome[100];
    int tempoPreparoMinuto;
    int porcoes;
}Receita;

void preencheReceita(Receita *r) {
    printf("Digite o nome da receita: \n");
    scanf(" %[^\n]", r->nome);
    printf("Digite o tempo de preparo: \n");
    scanf(" %d", &r->tempoPreparoMinuto);
    printf("Digite o numero de porcoes: \n");
    scanf(" %d", &r->porcoes);
}

void imprimeReceita(Receita r) {
    printf("Receita: %s\n", r.nome);
    printf("Tempo de preparo: %d\n", r.tempoPreparoMinuto);
    printf("Numero porcoes: %d\n", r.porcoes);
}

void ajustaPorcoes(Receita *r, int novoNumPorcoes) {
    r->porcoes = novoNumPorcoes;
}

int main() {
    Receita r;
    preencheReceita(&r);
    imprimeReceita(r);

    int novoNumPorcoes;
    printf("\nDigite o novo numero de porcoes: \n");
    scanf("%d", &novoNumPorcoes);

    ajustaPorcoes(&r, novoNumPorcoes);

    printf("\nReceita atualizada: \n");
    imprimeReceita(r);

    return 0;
}