/*
    Creare un programma per memorizzare Umidità e Temperatura nelle 24 ore della giornata.
    Creare una struttura 'misura' che contiene al suo interno:
    - umid int
    - temp float
    Dichiarare un vettore di 24 misure, inizializzare i valori con dei random
    - temperature random compreso tra 0 e 24
    - umidità random compreso tra 40 e 75

    Una volta completata la creazione dei dati proseguire con:
    1 visualizzare i dati di ogni ora.
    2 Calcolare la temperatura media.
    3 Visualizzare l'ora/le ore con l'umidità maggiore.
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
    float sommaTemperature;
    int maxUmid;
    srand(time(NULL));

    // inizializzo le 24 Misure temperatura e umidità
    for(i=0; i<DIM; i++){
        int rndTemp = rand()%240;                   // genero un numero compreso tra 0 e 240
        vettMisure[i].temp = (float)rndTemp / 10;   // divido il numero generato per 10, così ottengo valori da 0.00 a 24.00
        
        vettMisure[i].umid = 40 + rand()%(75-40+1);
    }

    // == Punto 1. stampo le misure generate. ==
    for(i=0; i<DIM; i++){
        printf("Ora %2d: U:%d T:%.2f\n", i+1, vettMisure[i].umid, vettMisure[i].temp);
    }

    // == Punto 2. temperatura media della giornata. ==
    sommaTemperature = 0.0;
    for(i=0; i<DIM; i++){
        sommaTemperature = sommaTemperature + vettMisure[i].temp;
    }
    printf("\nTemperatura media della giornata: %.2f ^C\n", sommaTemperature/DIM);

    // == Punto 3. Visualizzare la/le ora/e con umidità maggiore ==
    // calcolo l'umidità massima misurata nella giornata.
    maxUmid = vettMisure[0].umid;
    for(i=1; i<DIM; i++){
        if(vettMisure[i].umid > maxUmid)
            maxUmid = vettMisure[i].umid;
    }
    // visualizzo tutte le ore che hanno umidità pari a quella massima, visualizzo anche la temperatura registrata.
    printf("\nUmidita' massima registrata: %d, nelle seguenti ore:\n", maxUmid);
    for(i=0; i<DIM; i++){
        if(vettMisure[i].umid == maxUmid){
            printf("Ora %2d: U:%d T:%.2f\n", i+1, vettMisure[i].umid, vettMisure[i].temp);
        }
    }
    return 0;
}