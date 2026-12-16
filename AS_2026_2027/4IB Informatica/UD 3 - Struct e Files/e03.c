#include <stdio.h>
#include <string.h>
#include "rubrica_lib.c"

#define DIM 25 // dimensione del vettore, quindi numero MASSIMO di amici
                // ma può non essere il numero effettivo di amici.

int main(){
    Amico rubrica[DIM]; // vettore di DIM amici.
    int nr_amici = 0;   // contatore degli amici inseriti in rubrica.
    char srcCognome[25];
    int scelta;
    int i;
    int ggNascita;
    int mmNascita;
    char junk;

    do{
        printf("------------------------------\n");
        printf("--- SLOT OCCUPATI %d di %d ---\n", nr_amici, DIM);
        printf("------------------------------\n");
        printf("1 -> Inserisci amico\n");
        printf("2 -> Visualizza amici\n");
        printf("3 -> Ricerca per cognome\n");
        printf("4 -> Ricerca per giorno di nascita\n"),
        printf("5 -> Ricerca per compleanno\n");
        printf("6 -> Export on file\n");
        printf("7 -> Import from File\n");
        printf("0 -> USCITA\n");
        printf("Scelta: ");
        scanf("%d", &scelta);
        junk = getchar();

        // in base alla scelta decido cosa fare
        switch(scelta){
            case 1:{
                // verifico connfrontando nr_amici con DIM se nel vettore ho ancora celle libere
                if(nr_amici<DIM){
                    // devo eseguire l'inserimento di un nuovo amico
                    printf("Nome: ");
                    scanf("%s", rubrica[nr_amici].nome);
                    junk = getchar();
                    
                    printf("Cognome: ");
                    scanf("%s", rubrica[nr_amici].cognome);
                    junk = getchar();

                    printf("Giorno di nascita: ");
                    scanf("%d", &(rubrica[nr_amici].compleanno.giorno));
                    junk = getchar();

                    printf("Mese di nascita: ");
                    scanf("%d", &(rubrica[nr_amici].compleanno.mese));
                    junk = getchar();

                    printf("Anno di nascita: ");
                    scanf("%d", &(rubrica[nr_amici].compleanno.anno));
                    junk = getchar();

                    nr_amici++; //incremento il numero di slot occupati / amici presenti
                }
                else{
                    printf("Spazio in rubrica terminato..\n");
                }
                break;
            }
            case 2:{
                printf("-- LOSTA AMICI --\n");
                for(i=0; i<nr_amici; i++){
                    printf("%s %s %d/%d/%d \n", rubrica[i].cognome, rubrica[i].nome, rubrica[i].compleanno.giorno, rubrica[i].compleanno.mese, rubrica[i].compleanno.anno);
                }
                break;
            }
            case 3:{
                // step 1: richiedo il cognome da ricercare.
                printf("Inserisci il cognome: ");
                scanf("%s", &srcCognome);
                junk = getchar();

                printf("--- AMICI TROVATI ---\n");
                for(i=0; i<nr_amici; i++){
                    // uso strcmp e se le due stringhe sono uguali allora ritorna 0.
                    printf("s1:%s s2:%s cmp:%d\n", srcCognome, rubrica[i].cognome, strcmp(srcCognome, rubrica[i].cognome));
                    /*if(strcmp(srcCognome, rubrica[i].cognome) == 0){
                        printf("%s %s %d/%d/%d \n", rubrica[i].cognome, rubrica[i].nome, rubrica[i].compleanno.giorno, rubrica[i].compleanno.mese, rubrica[i].compleanno.anno);
                    }*/
                }
                break;
            }
            case 4:{
                printf("Giorno di nascita: ");
                scanf("%d", &ggNascita);
                junk = getchar();

                printf("--- AMICI TROVATI ---\n");
                for(i=0; i<nr_amici; i++){
                    if(ggNascita == rubrica[i].compleanno.giorno){
                        printf("%s %s %d/%d/%d \n", rubrica[i].cognome, rubrica[i].nome, rubrica[i].compleanno.giorno, rubrica[i].compleanno.mese, rubrica[i].compleanno.anno);   
                    }
                }
                break;
            }
            case 5:{
                printf("Inserisci mese di nascita: ");
                scanf("%d", &mmNascita);
                junk = getchar();

                printf("Giorno di nascita: ");
                scanf("%d", &ggNascita);
                junk = getchar();

                printf("--- AMICI TROVATI ---\n");
                for(i=0; i<nr_amici; i++){
                    if((mmNascita == rubrica[i].compleanno.mese) && (ggNascita == rubrica[i].compleanno.giorno))
                        printf("%s %s %d/%d/%d \n", rubrica[i].cognome, rubrica[i].nome, rubrica[i].compleanno.giorno, rubrica[i].compleanno.mese, rubrica[i].compleanno.anno);    
                }
                break;
            }
            case 6:{
                /*  scrittura dei dati su file binario 'rubrica.dat'
                    Attenzione: ogni volta che il file viene scritto, viene distrutto e ri-creato, quindi si perde il contenuto precedente.
                */
                FILE *fp_out;
                if(nr_amici != 0){
                    fp_out = fopen("rubrica.dat", "w+");    // apro uno stream in scrittura "w di Write" a file e l'indirizzo iniziale è assegnato al puntatore fp_out

                    for(i=0; i<nr_amici; i++){              // scrivo tutte le celle utilizzate del vettore nel file con fwrite consecutive.
                        fwrite(&rubrica[i], sizeof(Amico), 1, fp_out);
                    }

                    fclose(fp_out);                         // chiudo lo stream a file, FONDAMENTALE PER NON PERDERLO!
                }
                break;
            }
            case 7:{
                /*  Lettura delle informazioni da file binario 'rubrica.dat' 
                    Attenzione: sovrascrive il vettore rubrica presente nel programma in esecuzione!
                */
                FILE *fp_in;
                Amico tmp;
                fp_in = fopen("rubrica.dat", "r");          // apro uno stream in lettura "r di Read" a file e l'indirizzo iniziale è assegnato al puntatore fp_out
                
                nr_amici = 0;
                while(fread(&tmp, sizeof(Amico), 1, fp_in)){    // finche la fread mi ritorna un valore diverso da 0 ho letto qualcosa, quindi salvo nel vettore e incremento il nr_amici
                    rubrica[nr_amici] = tmp;
                    nr_amici++;
                }
                
                fclose(fp_in);                              // chiudo lo stream a file aperto in precedenza.
                break;
            }
            case 0:{
                printf("Programma terminato");
                break;
            }
            default:{
                printf("Scelta non valida...");
                break;
            }
        }
        printf("\n\n");
    }while(scelta != 0);
    
    return 0;
}
/*
La funzione strcmp(const char *s1, const char *s2) in C confronta due stringhe carattere per carattere
in base al valore numerico del carattere (tipicamente ASCII / unsigned char) e restituisce un valore di tipo int:

    0: le due stringhe sono uguali (stessi caratteri nella stessa posizione, inclusa la terminazione '\0').

    Valore negativo (< 0): il primo carattere diverso in s1 ha un valore numerico minore rispetto al corrispondente
                           carattere in s2 (quindi s1 viene prima di s2 nell'ordinamento lessicografico).

    Valore positivo (> 0): il primo carattere diverso in s1 ha un valore numerico maggiore rispetto al corrispondente
                           carattere in s2 (quindi s1 viene dopo di s2 nell'ordinamento lessicografico).
*/