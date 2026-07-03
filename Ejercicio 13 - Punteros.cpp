#include <stdio.h>

int main() {
    char origen[] = "Programacion en C";
    char destino[50];
    
    char *p_orig = origen;
    char *p_dest = destino;
    
    while (*p_orig != '\0') {
        *p_dest = *p_orig;
        p_orig++;
        p_dest++;
    }
    *p_dest = '\0'; // Asegurar fin de la cadena de destino
    
    printf("Cadena copiada en destino: %s\n", destino);
    return 0;
}
