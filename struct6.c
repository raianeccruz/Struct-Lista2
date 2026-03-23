#include <stdio.h>
#include <math.h>

typedef struct {
    float x, y;
}Ponto2D;

Ponto2D criaPonto(float x, float y) {
    Ponto2D p;
    p.x = x;
    p.y = y;
    return p;
}

void movePonto(Ponto2D *p, float dx, float dy) {
    p->x += dx;
    p->y += dy;
}

float distanciaEntrePontos(Ponto2D p1, Ponto2D p2) {
    return sqrt((p2.x - p1.x)*(p2.x - p1.x) + (p2.y - p1.y)*(p2.y - p1.y));
}

int main() {
    Ponto2D p1, p2;

    p1 = criaPonto(1, 2);  
    p2 = criaPonto(3, 4);

    printf("\nPonto 1 inicial: %f, %f\n", p1.x, p1.y);
    printf("\nPonto 2 inicial: %f, %f\n", p2.x, p2.y);

    movePonto(&p1, 1, 2);
    movePonto(&p2, 2, 3);

    printf("\nPonto 1 depois de mover: %f, %f", p1.x, p1.y);
    printf("\nPonto 2 depois de mover: %f, %f", p2.x, p2.y);

    printf("\nDistancia entre os pontos: %f", distanciaEntrePontos(p1, p2));
}