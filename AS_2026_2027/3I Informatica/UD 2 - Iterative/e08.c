/*
3 Come esercizio 2 ma calcola la somma dei divisori e il numero di divisori trovati.
*/
#include <stdio.h>

int main(){
    int y;          // numero inserito dall'utente
    int div;        // variabile per la iterativa e contiene i possibili divisori.
    int sommaDiv;   // variabile per calcolare la somma dei divisori trovati.
    int cntDiv;     // contatore dei divisori trovati.
    char junk;      // variabile per pulire buffer dopo scanf

    // richiesta numero iniziale
    printf("Inserisci un numero: ");
    scanf("%d", &y);
    junk = getchar();

    sommaDiv = 0;
    cntDiv = 0;
    div = 1;
    while(div <= y){
        if(y%div == 0){
            printf("%d ", div);
            sommaDiv = sommaDiv + div;
            cntDiv = cntDiv + 1;
        }
        div = div + 1;
    }
    printf("\n");
    printf("Il numero di divisori trovati: %d\n", cntDiv);
    printf("La somma dei divisori trovati: %d\n", sommaDiv);

    return 0;
}