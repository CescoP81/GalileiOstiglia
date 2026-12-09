#include <stdio.h>
#include <string.h>
#include "rubrica_lib.h"

void inserisciAmico(Amico* _slot){
    char junk;

    printf("Nome: ");
    scanf("%s", &(_slot->nome));
    junk = getchar();
    printf("Cognome: ");
    scanf("%s", &(_slot->cognome));
    junk = getchar();
    printf("Data di nascita: ");
    scanf("%s", &(_slot->dataNascita));
    junk = getchar();
    printf("Paese: ");
    scanf("%s", &(_slot->paese));
    junk = getchar();
}

void visualizzaRubrica(int _DIM_RUBRICA, Amico _rubrica[_DIM_RUBRICA], int _cntAmici){
    int i;
    printf(" === Lista Amici ===\n");
    for(i=0; i<_cntAmici; i++){
        printf("%s %s %s %s\n", _rubrica[i].nome, _rubrica[i].cognome, _rubrica[i].dataNascita, _rubrica[i].paese);         
    }
    printf("--- --- ----\n");
}

int trovaAmicoCognome(int _DIM_RUBRICA, Amico _rubrica[_DIM_RUBRICA], int _cntAmici, char _src[]){
    // richiede l'inclusione della <string.h> per usare strcmp()
    int i;      //variabile per scorrere tutto il vettore di strutture (solo le celle occupate)
    int cnt;    // contatore degli amici trovati con cognome _src

    cnt = 0;
    printf(" === Lista Amici: %s ===\n", _src);
    for(i=0; i<_cntAmici; i++){
        if(strcmp(_rubrica[i].cognome, _src) == 0){
            printf("%s %s %s %s\n", _rubrica[i].nome, _rubrica[i].cognome, _rubrica[i].dataNascita, _rubrica[i].paese);
            cnt++;
        }
    }

    return cnt;
}