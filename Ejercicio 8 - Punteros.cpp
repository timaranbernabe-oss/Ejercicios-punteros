#include <stdio.h>
#include <string.h>

int main() {
    char cad1[400]; // Espacio suficiente para contener ambas cadenas
    char cad2[200];

    printf("Ingrese la primera cadena: ");
    fgets(cad1, sizeof(cad1), stdin);
    cad1[strcspn(cad1, "\n")] = '\0';

    printf("Ingrese la segunda cadena: ");
    fgets(cad2, sizeof(cad2), stdin);
    cad2[strcspn(cad2, "\n")] = '\0';

    char *p1 = cad1;
    char *p2 = cad2;

    // 1. Llevar p1 al final de la primera cadena
    while (*p1 != '\0') {
        p1++;
    }

    // 2. Copiar cad2 al final de cad1 usando punteros
    while (*p2 != '\0') {
        *p1 = *p2;
        p1++;
        p2++;
    }
    *p1 = '\0'; // Añadir el caracter nulo de cierre

    printf("\n--- Cadenas resultantes ---\n");
    printf("Primera cadena modificada (unida): %s\n", cad1);
    printf("Segunda cadena (permanece igual): %s\n", cad2);

    return 0;
}
