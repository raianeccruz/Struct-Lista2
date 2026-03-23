#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char nome[50];
    float preco;
    int quantidadeEstoque;
} Produto;

Produto criaProduto(int id, char *nome, float preco, int estoque) {
    Produto p;

    p.id = id;
    strcpy(p.nome, nome);
    p.preco = preco;
    p.quantidadeEstoque = estoque;

    return p;
}

void atualizaEstoque(Produto *p, int delta) {
    p->quantidadeEstoque += delta;
}

void exibeProduto(Produto prod) {
    printf("ID produto: %d\n", prod.id);
    printf("Nome produto: %s\n", prod.nome);
    printf("Preco produto: %f\n", prod.preco);
    printf("Quantidade de estoque: %d\n", prod.quantidadeEstoque);
}

int main() {
    Produto produto;

    produto = criaProduto(1, "Livro", 49.90, 15);
    exibeProduto(produto);

    atualizaEstoque(&produto, 5);
    printf("\nEstoque do produto atualizado: \n");
    exibeProduto(produto);

    atualizaEstoque(&produto, -6);
    printf("\nEstoque do produto atualizado: \n");
    exibeProduto(produto);
}