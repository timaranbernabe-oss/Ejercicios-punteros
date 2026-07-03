#include <stdio.h>
#include <string.h>

int main() {
    char palabra[] = "reconocer";
    char *inicio = palabra;
    char *fin = palabra + strlen(palabra) - 1;
    int es_palindromo = 1;

    while (inicio < fin) {
        if (*inicio != *fin) {
            es_palindromo = 0;
            break;
        }
        inicio++;
        fin--;
    }

    if (es_palindromo) {
        printf("La palabra '%s' es un palindromo.\n", palabra);
    } else {
        printf("La palabra '%s' NO es un palindromo.\n", palabra);
    }
    return 0;
}
