#include <stdio.h>
#include <stdbool.h>
#define MAX 100

// Definicion Variables Globales
typedef struct {
    int elementos[MAX];
    int frente;
    int final;
    int tamaño;
} Cola;

//Fin Definicion Variables Globales

//Firmas
void inicializarColaFija(Cola *q); //Inicializa la cola Fija recibe un apuntador a struct
bool estaVaciaColaFija(Cola *q); //Verifica si esta vacia la cola fija, recibe un apuntador a struct
bool estaLlenaColaFija(Cola *q); //Verifica si esta llena la cola fija, recibe un apuntador a struct
bool encolarColaFija(Cola *q, int valor); // Encola un dato en la cola fija, recibe un apuntador a struct y un valor int
bool desencolarColaFija(Cola *q, int *valor);// Desencola un dato en la cola fija, recibe un apuntador struct y un apúntador entero
bool frenteColaFija(Cola *q, int *valor); //Muestra el dato de enfrente de la cola, recibe un apuntador a struct y un apuntador entero
void mostrarColaFija(Cola *q);
//Fin Firmas

// Inicializar cola
void inicializarColaFija(Cola *q) {
    q->frente = -1;
    q->final = -1;
    q->tamaño = 0;
}

// Verificar si la cola está vacía
bool estaVaciaColaFija(Cola *q) {
    return q->tamaño == 0;
}

// Verificar si la cola está llena
bool estaLlenaColaFija(Cola *q) {
    return q->tamaño == MAX;
}

// Encolar (añadir elemento)
bool encolarColaFija(Cola *q, int valor) {
    if (estaLlenaColaFija(q)) {
        printf("Cola llena\n");
        return false;
    }
    
    if (estaVaciaColaFija(q)) {
        q->frente = 0;
        q->final = 0;
    } else {
        q->final = (q->final + 1) % MAX;
    }
    
    q->elementos[q->final] = valor;
    q->tamaño++;
    return true;
}

// Desencolar (eliminar elemento)
bool desencolarColaFija(Cola *q, int *valor) {
    if (estaVaciaColaFija(q)) {
        printf("Cola vacía\n");
        return false;
    }
    
    *valor = q->elementos[q->frente];
    q->tamaño--;
    
    if (q->tamaño == 0) {
        q->frente = -1;
        q->final = -1;
    } else {
        q->frente = (q->frente + 1) % MAX;
    }
    
    return true;
}

// Ver frente de la cola
bool frenteColaFija(Cola *q, int *valor) {
    if (estaVaciaColaFija(q)) {
        printf("Cola vacía\n");
        return false;
    }
    
    *valor = q->elementos[q->frente];
    return true;
}

// Mostrar cola
void mostrarColaFija(Cola *q) {
    if (estaVaciaColaFija(q)) {
        printf("Cola vacía\n");
        return;
    }
    
    printf("Cola: ");
    int i = q->frente;
    for (int cont = 0; cont < q->tamaño; cont++) {
        printf("%d ", q->elementos[i]);
        i = (i + 1) % MAX;
    }
    printf("\n");
}
