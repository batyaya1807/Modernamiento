#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mord.h"


void Seleccion(int arr[], int n){
   int temp, pos_menor;
   for (int i=0; i<n-1;i++){
    pos_menor=BuscarMenor(arr, i, n);
    temp=arr[i];
    arr[i]=arr[pos_menor];
    arr[pos_menor]=temp;
    if ((i+1) % 100 == 0 || (i+1) == n-1){
            mostrar_barra_de_progreso("Seleccion", i+1, n);
        }
   }
   printf("\n");
}

void Burbuja(int arr[], int n){
    int aux;
    for (int i=0; i<n; i++){
        for (int j=0; j<n-1-i; j++){
            if (arr[j]>arr[j+1]){
                aux=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=aux;

            }
        }

        if ((i+1) % 100 == 0 || (i+1) == n-1){
            mostrar_barra_de_progreso("Burbuja", i+1, n);
        }
    }
    printf("\n");
}


void Insercion (int arr[], int n){
    for (int i=1; i<n; i++){
        int clave;
        int j=i-1;

        while (j>=0 && arr[j]>clave){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=clave;
        if ((i+1) % 100 == 0 || (i+1) == n-1){
            mostrar_barra_de_progreso("Insercion", i+1, n);
        }
    }
    printf("\n");

}

typedef struct {

    int ordenados;
    int total;
    int ultimo_pct;
} Progreso;

void Intercambiar(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int Particion(int arr[], int bajo, int alto) {
    int pivote = arr[alto]; // Elegimos el último elemento como pivote
    int i = (bajo - 1);     // Índice del elemento más pequeño

    for (int j = bajo; j <= alto - 1; j++) {
        // Si el elemento actual es menor o igual al pivote
        if (arr[j] <= pivote) {
            i++; // Incrementamos el índice del elemento menor
            Intercambiar(&arr[i], &arr[j]);
        }
    }
    Intercambiar(&arr[i + 1], &arr[alto]);
    return (i + 1);
}

void Quicksort(int arr[], int izquierda, int derecha, Progreso *p) {
    if (izquierda < derecha) {
        // pi es el índice de partición, arr[pi] ya está en su lugar correcto
        int pi = Particion(arr, izquierda, derecha);

        // Ordenamos los elementos antes y después de la partición
        Quicksort(arr, izquierda, pi - 1);
        Quicksort(arr, pi + 1, derecha);
    } else {
        p->ordenados++;
        int pct = (p->ordenados * 100) / p->total;
        if (pct != p->ultimo_pct) {
            p->ultimo_pct = pct;
            mostrar_barra_de_progreso("Quicksort", p->ordenados, p->total);
        }
    }
}

void quicksort_con_barra(int arr[], int n) {
    Progreso p = {0, n, -1};
    Quicksort(arr, 0, n - 1, &p);
    printf("\n");
}

void mostrar_barra_de_progreso(const char *nombre,int actual, int n){
    const int ancho_barra = 40;
    float porcentaje = (float) actual/n;
    int llenos= (int) (porcentaje * ancho_barra);

    printf("\r%-10s[", nombre);
    for(int i=0; i<ancho_barra; i++){
        if(i<llenos){
            printf("▓");
        }else{
            printf(" ");
        }
    }

    printf("] %5.1f%%", porcentaje*100.0f);

    fflush(stdout);

}