#include <stdio.h>
#include <ctype.h>

int main() {
    char cadena[200];

    printf("Ingrese una cadena de caracteres: ");
    fgets(cadena, sizeof(cadena), stdin);

    char *p = cadena;

    while (*p != '\0' && *p != '\n') {
        if (isupper((unsigned char)*p)) {
            *p = tolower((unsigned char)*p);
        } else if (islower((unsigned char)*p)) {
            *p = toupper((unsigned char)*p);
        } else if (isdigit((unsigned char)*p)) {
            *p = '0';
        } else {
            *p = '*';
        }
        p++;
    }

    printf("Cadena modificada: %s\n", cadena);

    return 0;
}
