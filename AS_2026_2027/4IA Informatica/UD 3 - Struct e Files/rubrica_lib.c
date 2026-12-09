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