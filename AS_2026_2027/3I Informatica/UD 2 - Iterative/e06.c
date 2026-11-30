/*
1 Richiedi all'utente un numero intero Y in input, genera Y valori
random compresi tra 1 e 50.
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int y;      // variabile per il valore in input dell'utente.
    int rnd;    // variabile per il numero random generato.
    int cnt;    // contatore per la iterativa di generazione numeri.
    char junk;  // varibaile per pure il buffer dopo le scanf.
    srand(time(NULL));

    // richiedo all'utente il numero di valori da generare.
    printf("Quanti valori vuoi generare?: ");
    scanf("%d", &y);
    junk = getchar();

    // imposto l'iterativa
    cnt = 1;
    while(cnt <= y){
        // genero un numero random compreso tra 1 e 50
        rnd = 1 + rand()%50; // 1 + (0 -> 49) -> 1 - 50
        // stampo il valore generato
        printf("%d ", rnd);
        
        // FONDAMENTALE incremento il coontare dei numeri già generati.
        cnt = cnt + 1; //cnt++; è equivalente. oppure cnt += 1;
    }
}