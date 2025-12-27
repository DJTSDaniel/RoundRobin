#ifndef COLAS_FIJAS_H
#define COLAS_FIJAS_H

#include <stdbool.h>
#define MAX 5

// Definición de estructura
typedef struct {
    int elementos[MAX];
    int frente;
    int final;
    int tamaño;
} Cola;

// Firmas de funciones
void inicializarColaFija(Cola *q);
bool estaVaciaColaFija(Cola *q);
bool estaLlenaColaFija(Cola *q);
bool encolarColaFija(Cola *q, int valor);
bool desencolarColaFija(Cola *q, int *valor);
bool frenteColaFija(Cola *q, int *valor);
void mostrarColaFija(Cola *q);

#endif // COLAS_FIJAS_H