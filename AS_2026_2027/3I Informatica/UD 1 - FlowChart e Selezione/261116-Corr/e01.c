/*
    Author: Francesco Pradella
    Date:   16.11.2026
    Abstract: Esercizio 1 - traccia Verde
    Realizzare il codice C di un algoritmo che richiede quattro valori da tastiera v1, v2, v3, v4.
    L’algoritmo deve determinare e comunicare a video:
        - Il valore maggiore.
        - La media.
        - Quale somma è maggiore tra v1+v2 e v3+v4.
*/
#include <stdio.h>

int main(){
    int v1;         // variabili per input utente
    int v2;
    int v3;
    int v4;
    int max;        // variabile per determinare il maggiore
    float media;    // variabile per calcolo della media.
    char junk;

    // fase di input
    printf("Inserisci V1: ");
    scanf("%d", &v1);
    junk = getchar();

    printf("Inserisci V2: ");
    scanf("%d", &v2);
    junk = getchar();

    printf("Inserisci V3: ");
    scanf("%d", &v3);
    junk = getchar();

    printf("Inserisci V4: ");
    scanf("%d", &v4);
    junk = getchar();

    // determino valore maggiore
    max = v1;
    if(v2 > max) max = v2;
    if(v3 > max) max = v3;
    if(v4 > max) max = v4;

    printf("Valore maggiore inserito: %d\n", max);

    // calcolo la media
    media = (float)(v1+v2+v3+v4) / 4;
    printf("La media vale: %.2f\n", media);

    // determino quale somma è maggiore tra v1+v2 e v3+v4
    if((v1+v2) > (v3+v4))
        printf("La somma tra v1+v2 è maggiore.");
    else{
        if((v1+v2) < (v3+v4))
            printf("La somma tra v3+v4 è maggiore");
        else
            printf("Le due somme sono identiche");
    }
    
    return 0;
}