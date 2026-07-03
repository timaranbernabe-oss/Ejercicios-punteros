#include <stdio.h>
#include <string.h>

int main() {
    char cadena[200];

    printf("Introduce una cadena de caracteres a codificar: ");
    fgets(cadena, sizeof(cadena), stdin);
    cadena[strcspn(cadena, "\n")] = '\0';

    char *p = cadena;

    // --- CODIFICACIÓN ---
    while (*p != '\0') {
        *p = *p - 30; // Restamos 30 al valor ASCII de la celda apuntada
        p++;
    }
    printf("Cadena CODIFICADA: %s\n", cadena);

    // --- DECODIFICACIÓN ---
    p = cadena; // Reiniciamos el puntero al inicio
    while (*p != '\0') {
        *p = *p + 30; // Devolvemos el valor sumando 30
        p++;
    }
    printf("Cadena DECODIFICADA: %s\n", cadena);

    return 0;
}
