// contiene solo i prototipi e la struttura (Struct) che viene utilizzata dal programma
typedef struct{
    char cognome[20];
    char nome[20];
    char dataNascita[11]; // 2008/03/23 -> YYYY/MM/DD
    char paese[25];
}Amico;

/**
 * Funzione che riceve lo slot libero in cui inserire i dati richiesti all'utente.
 * @param Amico* Riferimento alla cella/slot da utilizzare.
 */
void inserisciAmico(Amico* _slot);

/**
 * Funzione che visualizza di una rubrica tutti gli slot occupati.
 * @param int DImensione totale della rubrica.
 * @param Amico* Riferimento al vettore di strutture.
 * @param int Numero effettivo di slot occupati/da visualizzare
 */
void visualizzaRubrica(int _DIM_RUBRICA, Amico _rubrica[_DIM_RUBRICA], int _cntAmici);