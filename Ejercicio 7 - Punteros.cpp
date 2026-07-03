#include <stdio.h>
#include <string.h>

int main() {
    char original[200];
    char inversa[200];

    printf("Ingrese un texto: ");
    fgets(original, sizeof(original), stdin);
    
    // Remover el salto de línea si existe
    original[strcspn(original, "\n")] = '\0';

    char *p_orig = original;
    char *p_inv = inversa;

    // Llevamos p_orig al último caracter válido (antes del '\0')
    while (*p_orig != '\0') {
        p_orig++;
    }
    p_orig--; // Retrocedemos una posición para estar sobre el último carácter real

    // Copiamos en reversa usando la aritmética de punteros
    while (p_orig >= original) {
        *p_inv = *p_orig;
        p_inv++;
        p_orig--;
    }
    *p_inv = '\0'; // Fin de la cadena invertida

    printf("\nCadena Original: %s (Direccion: %p)\n", original, (void*)original);
    printf("Cadena Inversa:  %s (Direccion: %p)\n", inversa, (void*)inversa);

    return 0;
}
