#include <stdio.h>

int main() {
    // Contexto inicial del problema
    long valor1 = 200000;
    long valor2;

    // a) Declarar la variable Ptr que sea un puntero a una variable de tipo long.
    long *Ptr;

    // b) Asignar la dirección de la variable valor1 a la variable puntero Ptr.
    Ptr = &valor1;

    // c) Imprimir el valor de la variable apuntada por Ptr.
    printf("c) Valor apuntado por Ptr: %ld\n", *Ptr);

    // d) Asignar el valor de la variable apuntada por Ptr a la variable valor2.
    valor2 = *Ptr;

    // e) Imprimir el valor de valor2.
    printf("e) Valor de valor2: %ld\n", valor2);

    // f) Imprimir la dirección de valor1.
    printf("f) Direccion de valor1: %p\n", (void*)&valor1);

    // g) Imprimir la dirección almacenada en Ptr.
    printf("g) Direccion almacenada en Ptr: %p\n", (void*)Ptr);

    return 0;
}
