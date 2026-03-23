#include <stdio.h>
#include <stdbool.h>

typedef struct {
  char titulo[100];
  char autor[50];
  int anoPublicacao;
  int exemplaresDisponiveis;
}Livro;

Livro criaLivro() {
    Livro livro;

    printf("Titulo do livro: \n");
    scanf(" %[^\n]", livro.titulo);
    printf("Autor do livro: \n");
    scanf(" %[^\n]", livro.autor);
    printf("Ano de publicacao: \n");
    scanf(" %d", &livro.anoPublicacao);
    printf("Exemplares disponiveis: \n");
    scanf(" %d", &livro.exemplaresDisponiveis);

    return livro;
}

bool emprestaLivro(Livro *livro) {
    if(livro->exemplaresDisponiveis > 0) {
        livro->exemplaresDisponiveis--;
        return true;
    } else {
        return false;
    }
}

void devolveLivro(Livro *livro ){
        livro->exemplaresDisponiveis++;
}

void exibeLivro(Livro livro) {
    printf("\nTitulo do livro: %s\n", livro.titulo);
    printf("Autor do livro: %s\n", livro.autor);
    printf("Ano de publicacao: %d\n", livro.anoPublicacao);
    printf("Exemplares disponiveis: %d\n", livro.exemplaresDisponiveis);
}

int main() {
    Livro livro;

    livro = criaLivro();
    exibeLivro(livro);

    if(emprestaLivro(&livro)) {
        printf("\nLivro emprestado!\n");
    } else {
        printf("\nSem exemplares do livro.");
    }

    exibeLivro(livro);

    printf("\nLivro devolvido!\n");
    devolveLivro(&livro);

    exibeLivro(livro);
}