#include <stdio.h>
#include <stdlib.h>
#include "lib/sindata/sindata.h"
#include "lib/mord/mord.h"


void mostrar_barra_de_progreso(int actual, int n){
    const int ancho_barra = 40;
    float porcentaje = (float) actual/n;
    int llenos= (int) (porcentaje * ancho_barra);

    printf("\r[");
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
        
        }
        if ((i+1) % 100 == 0 || (i+1) == n-1){
            mostrar_barra_de_progreso(i+1, n);
        }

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
            mostrar_barra_de_progreso(i+1, n);
        }
    }
 }

void Seleccion(int arr[], int n){
   int temp, pos_menor;
   for (int i=0; i<n-1;i++){
    pos_menor=BuscarMenor(arr, i, n);
    temp=arr[i];
    arr[i]=arr[pos_menor];
    arr[pos_menor]=temp;
    if ((i+1) % 100 == 0 || (i+1) == n-1){
            mostrar_barra_de_progreso(i+1, n);
        }
   }
}



int main(){
    int n = 100000;
    int* datos = sindata(n);
    int* datos2 = sindata(n);
    int* datos3 = sindata(n);
    Burbuja(datos, n);
    Insercion( datos2, n);
    Seleccion( datos3, n);
    Quicksort_con_barra(datos4, n);


    return 0;
}



