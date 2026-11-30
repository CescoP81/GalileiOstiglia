#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct{
    int b;      // base del mio shape
    int h;      // altezza del mio shape
}Shape;

#define DIM 5

int main(){
    Shape figura;       // dichiaro una variabile figura struttura come Shape.
    Shape figura2;
    char junk;

    figura.b = 6;       // assegno al campo 'b' della variabile figura un valore
    figura.h = 8;       // assegno al campo 'h' della variabile figura un valore
    printf("La figura ha le seguenti dimensioni: %d %d\n\n", figura.b, figura.h);

    // input dei dati della figura2 da tastiera
    printf("Inserisci la base: ");
    scanf("%d", &figura2.b);
    junk = getchar();
    printf("Inserisci l'altezza: ");
    scanf("%d", &figura2.h);
    junk = getchar();
    printf("Misure della figura 2: %d %d\n", figura2.b, figura2.h);

    // faccio un semplice test se sono quadrati o rettangoli
    if(figura2.b == figura2.h){
        printf("Ho in mano un quadrato, area: %d\n", figura2.b*figura2.h);
    }
    else{
        printf("Ho in mano un rettangolo, perimetro: %d\n", (figura2.b+figura2.h)*2);
    }
    printf("\n\n");

    // sviluppo un piccolo esempio utilizzando un vettore di strutture
    Shape vettFigure[DIM];  // dichiaro un vettore di 5 elementi di tipo Shape
    int i;
    for(i=0; i<DIM; i++){
        vettFigure[i].b = 1 + rand()%10;
        vettFigure[i].h = 1 + rand()%10;
    }

    // visualizzo i dati immessi random e stabilisco se è un rettangolo o un quadrato
    for(i=0; i<DIM; i++){
        if(vettFigure[i].b == vettFigure[i].h){
            printf("Ho un quadrato di dimensioni: %d %d\n",vettFigure[i].b, vettFigure[i].h);
        }
        else{
            printf("Ho un rettangolo di dimensioni: %d %d\n",vettFigure[i].b, vettFigure[i].h);
        }
    }

    return 0;
}