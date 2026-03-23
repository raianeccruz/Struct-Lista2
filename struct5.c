#include <stdio.h>

typedef struct {
    char marca[50];
    char modelo[50];
    int ano;
    float preco;
}Veiculo;

void preencheVeiculo(Veiculo *v) {
    printf("Digite a marca do carro: \n");
    scanf(" %[^\n]", v->marca);
    printf("Digite o modelo do carro: \n");
    scanf(" %[^\n]", v->modelo);
    printf("Digite o ano do carro: \n");
    scanf(" %d", &v->ano);
    printf("Digite o preco do carro: \n");
    scanf(" %f", &v->preco);
}

void atualizaPreco(Veiculo *v, float novoPreco) {
    v->preco = novoPreco;
}

void veiculoPreenchido(Veiculo v) {
    printf("Marca: %s\n", v.marca);
    printf("Modelo: %s\n", v.modelo);
    printf("Ano: %d\n", v.ano);
    printf("Preco: %f\n", v.preco);
}

int main() {
    Veiculo v;
    float novoPreco;
    preencheVeiculo(&v);
    veiculoPreenchido(v);

    printf("\nDigite o novo preco do carro: \n");
    scanf("%f", &novoPreco);
    atualizaPreco(&v, novoPreco);

    printf("\nPreco atualizado:\n");
    veiculoPreenchido(v);

    return 0;
}