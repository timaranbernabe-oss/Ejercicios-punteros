#include <stdio.h>

int main() {
    char secreto[] = "HOLA";
    char *p = secreto;

    // Cifrado
    while (*p != '\0') {
        *p = *p + 3;
        p++;
    }
    printf("Texto Cifrado: %s\n", secreto);

    // Descifrado
    p = secreto; // Regresamos al inicio
    while (*p != '\0') {
        *p = *p - 3;
        p++;
    }
    printf("Texto Descifrado: %s\n", secreto);

    return 0;
}
