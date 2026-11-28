#ifndef MORD_H
#define MORD_H

typedef struct {

    int ordenados;
    int total;
    int ultimo_pct;
} Progreso;

void Burbuja(int arr[], int n);
void  Seleccion (int* arr, int n);
void  Insercion (int* arr, int n);
void Intercambiar(int* a, int* b);
void Quicksort(int arr[], int izquierda, int derecha, Progreso *p);
int Particion(int arr[], int bajo, int alto);
void mostrar_barra_de_progreso(const char *nombre, int actual, int n);
void quicksort_con_barra(int arr[], int n);



#endif