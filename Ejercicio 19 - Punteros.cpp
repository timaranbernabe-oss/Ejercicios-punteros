#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int tamano = sizeof(arr) / sizeof(arr[0]);
    
    int *izq = arr;
    int *der = arr + tamano - 1;

    while (izq < der) {
        int temp = *izq;
        *izq = *der;
        *der = temp;
        izq++;
        der--;
    }

    printf("Arreglo invertido: ");
    for(int i = 0; i < tamano; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
