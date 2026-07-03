#include <stdio.h>

int main() {
    int matriz[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int *p = &matriz[0][0]; // Apuntar al inicio absoluto de la matriz
    int suma = 0;
    int total_elementos = 2 * 3;

    for (int i = 0; i < total_elementos; i++) {
        suma += *(p + i);
    }

    printf("La suma de todos los elementos de la matriz es: %d\n", suma);
    return 0;
}
