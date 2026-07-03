#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Funcion auxiliar que retorna el valor de cada simbolo romano
int valorRomano(char r) {
    switch (toupper((unsigned char)r)) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default:  return 0;
    }
}

int main() {
    char romano[50];
    
    while (1) {
        printf("Ingrese un numero romano (o 'salir' para terminar): ");
        scanf("%49s", romano);

        if (strcasecmp(romano, "salir") == 0) {
            break;
        }

        char *p = romano;
        int suma Total = 0;

        while (*p != '\0') {
            int actual = valorRomano(*p);
            int siguiente = valorRomano(*(p + 1)); // Teoría de punteros: sumamos 1 a la dirección

            if (actual >= siguiente) {
                sumaTotal += actual;
            } else {
                sumaTotal += (siguiente - actual);
                p++; // Saltamos el siguiente carácter porque ya lo procesamos en la resta
            }
            p++;
        }

        printf("Equivalente entero: %d\n\n", sumaTotal);
    }

    return 0;
}
