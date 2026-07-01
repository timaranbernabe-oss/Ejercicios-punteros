#include <stdio.h>

// ============================================================================
// ?? NIVEL BÁSICO: ARITMÉTICA DE PUNTEROS ESENCIAL
// ============================================================================

// Ejercicio 1: Longitud de cadena sin métodos integrados
int calcularLongitud(const char *str) {
    int longitud = 0;
    while (*str != '\0') {
        longitud++;
        str++; // Avanza a la siguiente dirección de memoria
    }
    return longitud;
}

// Ejercicio 2: Copiar cadena (Implementación manual de strcpy)
void copiarCadena(char *destino, const char *origen) {
    while (*origen != '\0') {
        *destino = *origen; // Asigna el valor del origen al destino
        destino++;
        origen++;
    }
    *destino = '\0'; // Asegura el fin de la cadena en el destino
}

// Ejercicio 3: Cambiar un carácter por dirección utilizando un índice
void modificarCaracter(char *str, int indice, char nuevoCaracter) {
    // Apuntamos directamente a la dirección (str + indice) y modificamos su valor
    *(str + indice) = nuevoCaracter;
}

// Ejercicio 4: Buscar primera aparición (Devuelve el puntero a la posición)
char* buscarCaracter(char *str, char objetivo) {
    while (*str != '\0') {
        if (*str == objetivo) {
            return str; // Devuelve la dirección exacta donde se encontró
        }
        str++;
    }
    return NULL; // Devuelve puntero nulo si no existe
}

// Ejercicio 5: Imprimir una cadena al revés usando punteros
void imprimirAlReves(const char *str) {
    const char *fin = str;
    
    // Movemos el puntero hasta el final de la cadena
    while (*fin != '\0') {
        fin++;
    }
    fin--; // Retrocedemos una posición para evitar el '\0'
    
    // Retrocedemos imprimiendo cada carácter hasta llegar al inicio
    while (fin >= str) {
        printf("%c", *fin);
        fin--;
    }
    printf("\n");
}


// ============================================================================
// ?? NIVEL INTERMEDIO: MANIPULACIÓN EN MEMORIA
// ============================================================================

// Ejercicio 6: Concatenar cadenas (Implementación manual de strcat)
void concatenarCadenas(char *destino, const char *origen) {
    // 1. Llevar el puntero destino al final de su cadena actual
    while (*destino != '\0') {
        destino++;
    }
    // 2. Copiar los caracteres del origen a partir de esa posición
    while (*origen != '\0') {
        *destino = *origen;
        destino++;
        origen++;
    }
    *destino = '\0';
}

// Ejercicio 7: Comparar cadenas (Implementación manual de strcmp)
int compararCadenas(const char *str1, const char *str2) {
    while (*str1 != '\0' && *str2 != '\0') {
        if (*str1 != *str2) {
            return *str1 - *str2; // Devuelve la diferencia ASCII si no son iguales
        }
        str1++;
        str2++;
    }
    return *str1 - *str2;
}

// Ejercicio 8: Contar vocales en una frase
int contarVocales(const char *str) {
    int contador = 0;
    while (*str != '\0') {
        char c = *str;
        // Convertir mentalmente a minúscula temporal para simplificar el if
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            contador++;
        }
        str++;
    }
    return contador;
}

// Ejercicio 9: Invertir cadena "in-place" (modificando la memoria original)
void invertirCadena(char *str) {
    char *inicio = str;
    char *fin = str;
    char temp;

    while (*fin != '\0') {
        fin++;
    }
    fin--; // Posicionado en el último carácter válido

    // Intercambio simétrico hacia el centro
    while (inicio < fin) {
        temp = *inicio;
        *inicio = *fin;
        *fin = temp;
        
        inicio++;
        fin--;
    }
}

// Ejercicio 10: Eliminar todos los espacios en blanco desplazando caracteres
void eliminarEspacios(char *str) {
    char *lector = str;
    char *escritor = str;

    while (*lector != '\0') {
        if (*lector != ' ') {
            *escritor = *lector;
            escritor++;
        }
        lector++;
    }
    *escritor = '\0'; // Corta la cadena en la nueva posición final
}


// ============================================================================
// ?? FUNCIÓN PRINCIPAL: CASOS DE PRUEBA
// ============================================================================
int main() {
    printf("--- EJECUTANDO PRUEBAS DE CADENAS Y PUNTEROS ---\n\n");

    // Prueba 1 y 2
    char cadenaOriginal[] = "Estructuras";
    char copia[30];
    copiarCadena(copia, cadenaOriginal);
    printf("[Ex 1 y 2] Original: %s | Copia: %s | Longitud: %d\n", 
            cadenaOriginal, copia, calcularLongitud(copia));

    // Prueba 3
    modificarCaracter(copia, 0, 'e');
    printf("[Ex 3] Modificar indice 0 por 'e': %s\n", copia);

    // Prueba 4
    char *posicion = buscarCaracter(copia, 't');
    if (posicion != NULL) {
        printf("[Ex 4] Caracter 't' encontrado. Subcadena desde ahi: %s\n", posicion);
    }

    // Prueba 5
    printf("[Ex 5] Cadena al reves: ");
    imprimirAlReves("Punteros");

    // Prueba 6
    char saludo[50] = "Hola ";
    concatenarCadenas(saludo, "Mundo desde C");
    printf("[Ex 6] Concatenacion: %s\n", saludo);

    // Prueba 7
    int comp = compararCadenas("abc", "abc");
    printf("[Ex 7] Comparar 'abc' con 'abc': %d (0 significa iguales)\n", comp);

    // Prueba 8
    char fraseVocales[] = "Universidad ESPE";
    printf("[Ex 8] Vocales en '%s': %d\n", fraseVocales, contarVocales(fraseVocales));

    // Prueba 9
    char textoInvertir[] = "Anilina";
    invertirCadena(textoInvertir);
    printf("[Ex 9] Invertir in-place 'Anilina': %s\n", textoInvertir);

    // Prueba 10
    char fraseConEspacios[] = "P u n t e r o s  A v a n z a d o s";
    eliminarEspacios(fraseConEspacios);
    printf("[Ex 10] Sin espacios: %s\n", fraseConEspacios);

    return 0;
}
