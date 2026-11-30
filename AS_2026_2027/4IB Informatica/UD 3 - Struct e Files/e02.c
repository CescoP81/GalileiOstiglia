/*
    Creare un programma per memorizzare Umidità e Temperatura nelle 24 ore della giornata.
    Creare una struttura 'misura' che contiene al suo interno:
    - umid int
    - temp float
    Dichiarare un vettore di 24 misure, inizializzare i valori con dei random
    - temperature random compreso tra 0 e 24
    - umidità random compreso tra 40 e 75

    Una volta completata la creazione dei dati proseguire con:
    - visualizzare i dati di ogni ora.
    - Calcolare la temperatura media.
    - Visualizzare l'ora/le ore con l'umidità maggiore.
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct{
    int umid;
    float temp;
}Misura;

#define DIM 24

int main(){
    Misura vettMisure[DIM];
    int i;
    srand(time(NULL));

    // inizializzo le 24 Misure temperatura e umidità
    for(i=0; i<DIM; i++){
        int rndTemp = rand()%240;                   // genero un numero compreso tra 0 e 240
        vettMisure[i].temp = (float)rndTemp / 10;   // divido il numero generato per 10, così ottengo valori da 0.00 a 24.00
        
        vettMisure[i].umid = 40 + rand()%(75-40+1);
    }

    for(i=0; i<DIM; i++){
        printf("Ora %2d: T:%.2f U:%d\n", i+1, vettMisure[i].temp, vettMisure[i].umid);
    }

    return 0;
}