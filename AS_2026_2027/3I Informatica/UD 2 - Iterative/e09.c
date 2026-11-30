/*
Genera due numeri r1 r2 random compresi tra 1 e 50, 
    - se r1 è minore di r2 visualizza tutti i valori dispari tra r1 e r2, 
    - se r2 è minore di r1 scambia i due valori e calcola la somma di tutti i valori tra r1 e r2.
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int r1,r2;          // numeri generati random ad inizio programma
    int tmp;            // variabile di appoggio per effetturare lo scambio se richiesto.
    int cnt;            // contatore per la iterativa.
    int sommaValori;    // somma dei valori compresi tra r1 e r2
    srand(time(NULL));

    // genero i due valori casuali compresi tra 1 e 50
    r1 = 1 + rand()%50;
    r2 = 1 + rand()%50;
    printf("R1: %d - R2: %d\n", r1, r2);

    // stabilisco se r1 è minore di r2 -> punto 1 dell'esercizio.
    if(r1 < r2){
        cnt = r1;
        while(cnt <= r2){
            if(cnt%2 == 1){             // stabilisco se cnt è un valore dispari
                printf("%d ", cnt);     // stampo cnt
            }
            cnt = cnt + 1;              // incremento cnt
        }
    }

    // stabilisco se r2 è minore di r1 -> punto 2 dell'esercizio.
    if(r2 < r1){
        tmp = r1;                       // eseguo lo scambio utilizzando la variabile di appoggio tmp
        r1 = r2;
        r2 = tmp;

        sommaValori = 0;
        cnt = r1;
        while(cnt <= r2){
            printf("%d ", cnt);         // visualizzo i valori usati per la somma, verifico ad occhio se la somma è corretta.
            sommaValori = sommaValori + cnt;
            cnt = cnt + 1;
        }
        printf("Somma totale dei valori: %d\n", sommaValori);
    }

    return 0;
}