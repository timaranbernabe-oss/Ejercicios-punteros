#include <stdio.h>

int main() {
    int numeros[] = {14, 52, 5, 87, 33, 21};
    int tamano = sizeof(numeros) / sizeof(numeros[0]);
    
    int *p = numeros; // Apuesta al primer elemento
    int maximo = *p;
    
    for (int i = 0; i < tamano; i++) {
        if (*(p + i) > maximo) {
            maximo = *(p + i);
        }
    }
    
    printf("El elemento maximo del arreglo es: %d\n", maximo);
    return 0;
}
