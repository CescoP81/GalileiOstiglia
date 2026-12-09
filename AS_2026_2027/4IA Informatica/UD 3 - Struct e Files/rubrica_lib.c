#include <stdio.h>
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