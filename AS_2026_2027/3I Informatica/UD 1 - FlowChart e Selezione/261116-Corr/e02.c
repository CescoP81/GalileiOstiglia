/*
    Author: Francesco Pradella
    Date:   16.11.2026
    Abstract: Esercizio 2 - traccia Verde
    Codifica in C del FlowChart proposto.
*/
#include <stdio.h>

int main(){
    int bm;
    int bM;
    int h;
    int area;
    int perim;
    char junk;

    // fase di input dati iniziali
    printf("Inserisci base minore: ");
    scanf("%d", &bm);
    junk = getchar();

    printf("Inserisci base maggiore: ");
    scanf("%d", &bM);
    junk = getchar();

    printf("Inserisci altezza: ");
    scanf("%d", &h);
    junk = getchar();

    if(h == 0){ // primo if
        if(bm == bM){   // secondo if nel ramo del vero del primo if
            area = bm*bM;
            printf("Area: %d\n", area);
        }
        else{   // else al secondo if.
            perim = (bm+bM)*2;
            printf("Perimetro: %d\n", perim);
        }
    }
    else{   // ramo del falso del primo if.
        area = (bm+bM) * h / 2;
        printf("Area: %d\n", area);
    }
    return 0;
}