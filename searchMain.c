#include<stdio.h>
#include<stdlib.h>
#include "lib/searchlib/search.h"
#include "lib/simdata/simdata.h"




int main(){
    int n = 100000;
    int* arr = simdata(n);
    int clave = 170;
    binaria(arr, n, clave);
    free(arr);
    return 0;
}