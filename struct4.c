#include <stdio.h>

typedef struct {
    float x, y, z;
}Vetor3D;

Vetor3D somaVetores(Vetor3D a, Vetor3D b) {
    Vetor3D soma;
   
    soma.x = a.x + b.x;
    soma.y = a.y + b.y;
    soma.z = a.z + b.z;

    return soma;
}
void acumulaNoPrimeiro(Vetor3D *a, Vetor3D b) {
    a->x += b.x;
    a->y += b.y;
    a->z += b.z;
}

int main () {
    Vetor3D vet1, vet2, soma;

    printf("Digite o primeito vetor(x y z): \n");
    scanf(" %f %f %f", &vet1.x, &vet1.y, &vet1.z);
    printf("Digite o segundo vetor(x y z): \n");
    scanf(" %f %f %f", &vet2.x, &vet2.y, &vet2.z);

    soma = somaVetores(vet1, vet2);
    printf("Soma dos vetores: %f, %f, %f\n", soma.x, soma.y, soma.z);

    printf("Antes de acumular: %f, %f, %f\n", vet1.x, vet1.y, vet1.z);

    acumulaNoPrimeiro(&vet1, vet2);
    printf("Depois de acumular: %f, %f, %f\n", vet1.x, vet1.y, vet1.z);

    return 0;
}