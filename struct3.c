#include <stdio.h>
#include <stdbool.h>

typedef struct {
    int matricula;
    char nome[50];
    float n1, n2, n3;
    float media;
} AlunoNota;

AlunoNota maiorPrimeiraProva(AlunoNota a[], int tam) {
    int i, maior = 0;

    for (i = 1; i < tam; i++) {
        if (a[i].n1 > a[maior].n1) {
            maior = i;
        }
    }

    return a[maior];
}

void mediaGeral(AlunoNota *a) {
    a->media = (a->n1 + a->n2 + a->n3) / 3;
}

bool aprovado(AlunoNota *a) {
    return a->media >= 7;
}

void preencheAluno(AlunoNota *a) {
    printf("Nome Aluno: ");
    scanf(" %[^\n]", a->nome);

    printf("Nota 1: ");
    scanf("%f", &a->n1);

    printf("Nota 2: ");
    scanf("%f", &a->n2);

    printf("Nota 3: ");
    scanf("%f", &a->n3);
}

int main() {
    int i, tam = 2;
    AlunoNota aluno[2];

    for (i = 0; i < tam; i++) {
        preencheAluno(&aluno[i]);
        mediaGeral(&aluno[i]);
    }

    AlunoNota maiorNota = maiorPrimeiraProva(aluno, tam);

    printf("\nMaior n1: %s - %.2f\n", maiorNota.nome, maiorNota.n1);

    for (i = 0; i < tam; i++) {
        if (aprovado(&aluno[i])) {
            printf("%s - Media: %.2f - Aprovado\n", aluno[i].nome, aluno[i].media);
        } else {
            printf("%s - Media: %.2f - Reprovado\n", aluno[i].nome, aluno[i].media);
        }
    }

    return 0;
}