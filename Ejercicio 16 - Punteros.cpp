#include <stdio.h>

int main() {
    char texto[] = "El lenguaje C es excelente";
    char *p = texto;

    while (*p != '\0') {
        if (*p == 'e' || *p == 'E') {
            *p = '_';
        }
        p++;
    }

    printf("Texto modificado: %s\n", texto);
    return 0;
}
