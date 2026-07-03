#include <stdio.h>
#include <ctype.h>

int main() {
    char texto[] = "Aprender punteros requiere practica constante";
    char *p = texto;
    int palabras = 0;
    int en_palabra = 0;

    while (*p != '\0') {
        if (isspace((unsigned char)*p)) {
            en_palabra = 0;
        } else if (en_palabra == 0) {
            en_palabra = 1;
            palabras++;
        }
        p++;
    }

    printf("Numero de palabras encontradas: %d\n", palabras);
    return 0;
}
