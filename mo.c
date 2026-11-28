#include <stdio.h>
#include <stdlib.h>
#include "lib/mord/mord.h"
#include "lib/sindata/sindata.h" // libreria para generar arreglos con numeros aleatorios
#define RESET   "\033[0m"
#define ROJO    "\033[31m"
#define VERDE   "\033[32m"
#define AMARILLO "\033[33m"
#define AZUL    "\033[34m"
#define MAGENTA "\033[35m"
#define CIAN    "\033[36m"
#define BLANCO  "\033[37m"

void begin(){
    system("cls");
    printf(ROJO"╔══════════════════════════════════════════════════════════════════════════╗\n");
    printf(ROJO"║              MÉTODOS DE ORDENAMIENTO EN C                                ║\n");
    printf(ROJO"║                                                                          ║\n");
    printf(ROJO"╠══════════════════════════════════════════════════════════════════════════╣\n");
    printf(ROJO"║                    ..▄███▄███▄                                           ║\n");
    printf(ROJO"║                    ..█████████                                           ║\n");
    printf(ROJO"║                    ..::▀█████▀.                                          ║\n");
    printf(ROJO"║                    ..:..▀█▀                                              ║\n");
    printf(ROJO"║                    ..:..█.                                               ║\n");
    printf(ROJO"║                    ..:.█                                                 ║\n");
    printf(ROJO"║                    ...█                                                  ║\n");
    printf(ROJO"║                    ..█....███████                                        ║\n");
    printf(ROJO"║                    .██...██##███#██:                                     ║\n");
    printf(ROJO"║                    ██...█######█#████                                    ║\n");
    printf(ROJO"║                    ██..██###(o)##█#█#█                                   ║\n");
    printf(ROJO"║                    ███###█#####█#█####█                                  ║\n");
    printf(ROJO"║                    ▀██##█.██####██#####█                                 ║\n");
    printf(ROJO"║                    .▀██▀..█#############█                                ║\n");
    printf(ROJO"║                    ....:...█#####█######█                                ║\n");
    printf(ROJO"║                    ....:...█####█#█#####█                                ║\n");
    printf(ROJO"║                    .:..:...█###█###█####█                                ║\n");
    printf(ROJO"║                    .:..:...█###█...█###█                                 ║\n");
    printf(ROJO"║                    .:..:..██#██...██##██                                 ║\n");
    printf(ROJO"║                    █████████████████████                                 ║\n");
    printf(ROJO"║                                                                          ║\n");
    printf(VERDE"║   ___          _                                 _        _              ║\n");
    printf(VERDE"║  / _ \\ _ _  __| |___ _ _  __ _ _ __  _  ___ _ _ | |_ ___ | |             ║\n");
    printf(VERDE"║ | (_) | '_|/ _` / -_) ' \\/ _` | '  \\| || -_) ' \\|  _/ _ \\|_|             ║\n");
    printf(VERDE"║  \\___/|_|  \\__,_\\___|_||_\\__,_|_|_|_|\\_,_\\___|_||_|\\__\\___/(_)             ║\n");
    printf(ROJO"║                                                                          ║\n");
    printf(ROJO"╚══════════════════════════════════════════════════════════════════════════╝\n");

}

int main() {
    int num;
    printf(BLANCO"Escribe el numero de elementos que deseas ordenar: ");
    scanf("%d", &num);
    int* arr = sindata(num);
    begin();
    return 0;
}

