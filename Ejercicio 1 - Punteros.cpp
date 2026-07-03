#include <stdio.h>

void modificarEnteros() {
    printf("--- a) Datos Enteros ---\n");
    int v = 5;
    int *pv = &v;
    
    printf("*pv = %d, v = %d\n", *pv, v);
    *pv = 0;
    printf("*pv = %d, v = %d\n\n", *pv, v);
}

void modificarFlotantes() {
    printf("--- b) Datos en Punto Flotante ---\n");
    float v = 1.5f;
    float *pv = &v;
    
    printf("*pv = %.1f, v = %.1f\n", *pv, v);
    *pv = 0.0f;
    printf("*pv = %.1f, v = %.1f\n\n", *pv, v);
}

void modificarDoblePrecision() {
    printf("--- c) Datos en Doble Precision ---\n");
    double v = 1.2e52; // 1.2 x 10^52
    double *pv = &v;
    
    printf("*pv = %.1e, v = %.1e\n", *pv, v);
    *pv = 0.0;
    printf("*pv = %.1e, v = %.1e\n\n", *pv, v);
}

void modificarCaracteres() {
    printf("--- d) Caracteres ---\n");
    char v = 'A';
    char *pv = &v;
    
    // Al asignar 0 a un char mediante puntero, se convierte en el caracter nulo '\0'
    printf("*pv = %c, v = %c\n", *pv, v);
    *pv = 0; 
    printf("*pv = (Nulo), v = %d (codigo ASCII)\n\n", v);
}

int main() {
    modificarEnteros();
    modificarFlotantes();
    modificarDoblePrecision();
    modificarCaracteres();
    return 0;
}
