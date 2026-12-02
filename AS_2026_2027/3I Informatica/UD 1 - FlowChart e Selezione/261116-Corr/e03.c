/*
    Author: Francesco Pradella
    Date:   16.11.2026
    Abstract: Esercizio 3 - traccia Verde
    “Anno bisesto anno funesto, quanti giorni ha Febbraio?” Realizza un algoritmo che richieda l’inserimento di
    un anno, determina se è un anno bisestile oppure no quindi comunica se Febbraio ha 28 oppure 29 giorni.
    
    Un anno è bisestile in questi due casi: se è un anno secolare (es. 1800, 1900, 2000) deve essere divisibile per
    400; se non è un anno secolare deve essere divisibile per 4.
*/
#include <stdio.h>

int main(){
    int anno;
    char junk;

    printf("Inserisci un anno: ");
    scanf("%d", &anno);
    junk = getchar();

    if(anno%100 == 0){      // se è un anno secolare
        if(anno%400 == 0){  // se è multiplo di 400 allora è bisestile altrimenti no
            printf("Anno bisestile -> Febbraio ha 29 giorni.\n");
        }
        else{
            printf("Anno NON bisestile -> Febbraio ha 28 giorni.\n");
        }
    }
    else{   // se non è un anno secolare
        if(anno%4 == 0){ // se è divisibile per 4 allora è bisestile altrimenti no
            printf("Anno bisestile -> Febbraio ha 29 giorni.\n");
        }
        else{
            printf("Anno NON bisestile -> Febbraio ha 28 giorni.\n");
        }
    }
    return 0;
}