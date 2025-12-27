#include <stdio.h>
#include "colasDinamicas.h"
#include "colasFijas.h"

int main() {
    // Ejemplo con cola dinámica
    printf("=== Cola Dinámica ===\n");
    ColaLista colaDinamica;
    inicializarColaDinamica(&colaDinamica);
    
    encolarColaDinamica(&colaDinamica, 10);
    encolarColaDinamica(&colaDinamica, 20);
    encolarColaDinamica(&colaDinamica, 30);
    
    mostrarColaDinamica(&colaDinamica);
    
    int valor;
    frenteColaDinamica(&colaDinamica, &valor);
    printf("Frente: %d\n", valor);
    
    // Ejemplo con cola fija
    printf("\n=== Cola Fija ===\n");
    Cola colaFija;
    inicializarColaFija(&colaFija);
    
    encolarColaFija(&colaFija, 100);
    encolarColaFija(&colaFija, 200);
    encolarColaFija(&colaFija, 300);
    
    mostrarColaFija(&colaFija);
    
    frenteColaFija(&colaFija, &valor);
    printf("Frente: %d\n", valor);
    
    return 0;
}