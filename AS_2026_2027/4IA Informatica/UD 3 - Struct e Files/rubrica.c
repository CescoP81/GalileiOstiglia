/*
    CASO STUDIO: Sviluppo di un programma che gestisce una rubrica di amici, organizzandoli per
    Cognome, Nome, Data di Nasita, Paese.
    Il programma deve permettere le seguenti operazioni:
    - Inserimento di un nuovo Amico.
    - Visualizzazione di tutti gli amici presenti.
    - Ricerca di un amico per cognome.
    - Verifica se alla data segnalata qualche amico festeggia il compleanno.
    - Visualizzazione di tutti gli amici partendo da un Paese.
    - Possibilità di ripetere il programma finche non viene scelto di terminare.

    Update successivo:
    - Memorizzazione dei dati su file di tipo binario "rubrica.dat".
    - Recupero dei dati presenti su file "rubrica.dat".
*/
#include <stdio.h>
#include <string.h>
#include "rubrica_lib.c"

#define DIM_RUBRICA 50

int main(){
    int scelta;
    char junk;
    Amico rubrica[DIM_RUBRICA];
    char srcCognome[21];
    int cntAmici;
    char data[6];

    cntAmici = 0;
    do{
        printf("Slot occupati %d di %d\n", cntAmici, DIM_RUBRICA);
        printf("--- MENU ---\n");
        printf("1 -> Inserimento nuovo amico.\n");
        printf("2 -> Lista degli amici\n");
        printf("3 -> Ricerca per cognome\n");
        printf("4 -> Verifica compleanno\n");
        printf("5 -> Ricerca amici per Paese\n");
        printf("0 -> USCITA\n");
        printf("Scelta: ");
        scanf("%d", &scelta);
        junk = getchar();

        switch(scelta){
            case 1:{
                //printf("Scelta 1...\n");
                // test se ho ancora slot liberi.
                if(cntAmici < DIM_RUBRICA){
                    inserisciAmico(&rubrica[cntAmici]);
                    printf("Inserimento completato...\n");
                    //printf("%s %s %s %s\n", rubrica[cntAmici].nome,rubrica[cntAmici].cognome, rubrica[cntAmici].dataNascita, rubrica[cntAmici].paese);
                    cntAmici++;
                }
                else{
                    printf("Spiacente, memoria easurita...\n");
                }
                break;
            }
            case 2:{
                //printf("Scelta 2...\n");
                visualizzaRubrica(DIM_RUBRICA, rubrica, cntAmici);
                break;
            }
            case 3:{
                //printf("Scelta 3...\n");
                printf("Cognome da ricerca: ");
                scanf("%s", &srcCognome);
                junk = getchar();
                printf("Amici trovati: %d\n", trovaAmicoCognome(DIM_RUBRICA, rubrica, cntAmici, srcCognome));
                break;
            }
            case 4:{
                printf("Scelta 4...\n");
                break;
            }
            case 5:{
                printf("Scelta 5...\n");
                break;
            }
            case 0:{
                printf("Grazie e arrivederci...\n");
                break;
            }
            default:{
                printf("Attenzione scelta numerica non valida...\n");
                break;
            }
        }
        printf("\n");
    }while(scelta != 0);
    return 0;
}