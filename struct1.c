#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
    int segundo;
}Horario;

typedef struct {
    int dia;
    int mes;
    int ano;
}Data;

typedef struct {
    Data data;
    Horario horario;
    char descricao[100];
}Compromisso;

void imprimeCompromisso(Compromisso *c) {
    printf("Seu compromisso: %s, sera no dia: %d/%d/%d, no horario: %d:%d:%d\n",c->descricao,
           c->data.dia, c->data.mes, c->data.ano,
           c->horario.hora, c->horario.minuto, c->horario.segundo);
}

int main(void) {
    Compromisso comp;

    printf("Digite a hora do seu compromisso (hora minuto segundo): ");
    scanf("%d %d %d", &comp.horario.hora, &comp.horario.minuto, &comp.horario.segundo);

    printf("Digite a data do seu compromisso (dia mes ano): ");
    scanf("%d %d %d", &comp.data.dia, &comp.data.mes, &comp.data.ano);

    printf("Digite uma descricao para o seu compromisso: ");
    scanf(" %[^\n]", comp.descricao); // aceita espaços

    imprimeCompromisso(&comp);

    return 0;
}