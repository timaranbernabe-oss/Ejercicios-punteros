#include <stdio.h>
#include <ctype.h>

int main() {
    char cadena[200];
    int digitos = 0, mayusculas = 0, minusculas = 0;

    printf("Ingrese una linea de texto: ");
    fgets(cadena, sizeof(cadena), stdin);

    // Inicializamos el puntero al inicio de la cadena
    char *p = cadena;

    // Recorremos hasta encontrar el caracter nulo '\0'
    while (*p != '\0') {
        if (isdigit((unsigned char)*p)) {
            digitos++;
        } else if (isupper((unsigned char)*p)) {
            mayusculas++;
        } else if (islower((unsigned char)*p)) {
            minusculas++;
        }
        p++; // Avanzamos el puntero a la siguiente posición de memoria
    }

    printf("\nResultados:\n");
    printf("Digitos: %d\n", digitos);
    printf("Letras mayusculas: %d\n", mayusculas);
    printf("Letras minusculas: %d\n", minusculas);

    return 0;
}
