#include <stdio.h>
#include <stdlib.h> // l'inserimento di queste due librerie permette la generazione di numeri random.
#include <time.h>

int main(){
    int rnd;    // variabile in cui mettere il numero generato random.
    int cnt;    // contatore per il ciclo iterativo while

    srand(time(NULL));  // inizializza il motore dei numeri random.

    // voglio generare 5 valori random
    cnt = 1;
    while(cnt <= 5){
        rnd = rand()%25;
        printf("%d ", rnd);
        cnt = cnt + 1;
    }

    return 0;
}
/*
rand() % x -> genera un numero compreso tra 0 e x-1

rand()%10 -> genera un numero random compreso tra 0 e 9
rand()%100 -> genera un numero random compreso tra 0 e 99

1 + rand()%10 -> genera un numero compreso tra 0 e 9, ma sommando uno iniziale
                ottengo un numero random compreso tra 1 e 10.
*/