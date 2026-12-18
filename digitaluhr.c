#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h> // Für sleep()

#define ZEILEN 6
#define SPALTEN 6

int stunde = 0;
int minute = 0;
int stunde_zehner = 0;
int stunde_einer = 0;
int minute_zehner = 0;
int minute_einer = 0;

struct tm *zeit = NULL;

/*------  ZAHLEN  -------*/

// NULL
char null[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,'|','|',32,32},   // Zeile 1 
                                {32,'|',32,32,'|',32},     // Zeile 2
                                {32,'|',32,32,'|',32},     // Zeile 3
                                {32,'|',32,32,'|',32},     // Zeile 4
                                {32,'|',32,32,'|',32},     // Zeile 5
                                {32,32,'|','|',32,32}    // Zeile 6
                             };
// EINS
char eins[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,32,32,'|',32},   // Zeile 1 
                                {32,32,32,'|','|',32},     // Zeile 2
                                {32,32,'|',32,'|',32},     // Zeile 3
                                {32,32,32,32,'|',32},     // Zeile 4
                                {32,32,32,32,'|',32},     // Zeile 5
                                {32,32,32,'|','|','|'}    // Zeile 6
                             };
// ZWEI
char zwei[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,'|','|',32,32},   // Zeile 1 
                                {32,'|',32,32,'|',32},     // Zeile 2
                                {32,'|',32,32,'|',32},     // Zeile 3
                                {32,32,32,'|',32,32},     // Zeile 4
                                {32,32,'|',32,32,32},     // Zeile 5
                                {32,'|','|','|','|',32}    // Zeile 6
                             };

// DREI
char drei[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,'|','|',32,32},   // Zeile 1 
                                {32,'|',32,32,'|',32},     // Zeile 2
                                {32,32,32,'|',32,32},     // Zeile 3
                                {32,32,32,'|',32,32},     // Zeile 4
                                {32,'|',32,32,'|',32},     // Zeile 5
                                {32,32,'|','|',32,32}      // Zeile 6
                             };

// VIER
char vier[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,32,'|','|',32},   // Zeile 1 
                                {32,32,'|',32,32,32},     // Zeile 2
                                {32,'|',32,'|',32,32},     // Zeile 3
                                {32,'|','|','|','|','|'},     // Zeile 4
                                {32,32,32,'|',32,32},     // Zeile 5
                                {32,32,32,'|',32,32}       // Zeile 6
                             };;

// FUENF
char fuenf[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,'|','|','|','|',32},   // Zeile 1 
                                {32,'|',32,32,32,32},     // Zeile 2
                                {32,'|','|','|',32,32},     // Zeile 3
                                {32,32,32,32,'|',32},     // Zeile 4
                                {32,32,32,32,'|',32},     // Zeile 5
                                {32,'|','|','|',32,32}     // zeile 6
                              };

// SECHS
char sechs[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,'|','|','|',32},   // Zeile 1 
                                {32,32,'|',32,32,32},     // Zeile 2
                                {32,32,'|',32,32,32},     // Zeile 3
                                {32,32,'|','|','|',32},     // Zeile 4
                                {32,32,'|',32,'|',32},     // Zeile 5
                                {32,32,'|','|','|',32}      // zeile 6
                              };

// SIEBEN
char sieben[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,'|','|','|','|',32},   // Zeile 1 
                                {32,'|',32,32,'|',32},     // Zeile 2
                                {32,32,32,32,'|',32},     // Zeile 3
                                {32,32,32,32,'|',32},     // Zeile 4
                                {32,32,32,32,'|',32},     // Zeile 5
                                {32,32,32,32,'|',32}        // zeile 6
                              };

// ACHT
char acht[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,'|','|',32,32},   // Zeile 1 
                                {32,'|',32,32,'|',32},     // Zeile 2
                                {32,32,'|','|',32,32},     // Zeile 3
                                {32,32,'|','|',32,32},     // Zeile 4
                                {32,'|',32,32,'|',32},     // Zeile 5
                                {32,32,'|','|',32,32}        // zeile 6
                              };

// NEUN
char neun[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,'|','|','|',32},   // Zeile 1 
                                {32,32,'|',32,'|',32},     // Zeile 2
                                {32,32,'|','|','|',32},     // Zeile 3
                                {32,32,32,32,'|',32},     // Zeile 4
                                {32,32,32,32,'|',32},     // Zeile 5
                                {32,32,'|','|','|',32}        // zeile 6
                              };




/*------ ZEICHEN --------*/
char doppelpunkt[ZEILEN][SPALTEN] = {//{'1','2','3','4','5','6'} // 32 = Leerzeichen
                                {32,32,32,32,32,32},   // Zeile 1 
                                {32,32,'|','|',32,32},     // Zeile 2
                                {32,32,'|','|',32,32},     // Zeile 3
                                {32,32,32,32,32,32},     // Zeile 4
                                {32,32,'|','|',32,32},     // Zeile 5
                                {32,32,'|','|',32,32}        // zeile 6
                              };


/*slogan: uhrzeit*/
char slogan[ZEILEN][8] =    {   
                                {'|','|','0','x','1','8','|','|'},
                                {'1','0','1','0','1','0','|','|'},
                                {'O','X','4','5','|','|','|','|'},
                                {'5','4','x','0','|','|','|','|'},
                                {'|','0','x',':','X','O','|','|'},
                                {'|','|','0','x','4','5','|','|'}
                            };

/*                                 ___
----------- PROTOTYP -------------| __|
----------------------------------|___| o 
                                          o
*/

int main()
{
    system("clear");
    
    /* IDLE Loop */
    while(1)
        {
        /* System Zeit */
        time_t aktuell; // systemzeit anlegen
            time(&aktuell); // Aktuelle Systemzeit holen und in aktuell setzen
            zeit = localtime(&aktuell);  //liefert eine struktur zurueck mit Stunde, Minute, Sekunde, etc.
        stunde = zeit->tm_hour;     // int stunde = (*zeit).tm_hour;
            // Stunden zerlegen
            stunde_zehner = stunde / 10;
            stunde_einer = stunde % 10;
        minute = zeit->tm_min;      // int stunde = (*zeit).tm_min;
            // Minuten zerlegen
            minute_zehner = minute / 10;
            minute_einer = minute % 10;
        /*-------------- SLOGAN -----------------------------------------------------*/
        for (int i = 0; i < ZEILEN; i++) {          // Zeilen
            for (int j = 0; j < 8; j++) {      // Spalten
                printf("%c", slogan[i][j]);  // Spaltenbreite für saubere Ausrichtung
            }
/* ------------- HH:XX -------------------------------------------------------*/
        /* --- hx:xx ---------------------------------------------------------*/
        switch(stunde_zehner){
            case 0:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", null[i][j]);}
                break;
            case 1:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", eins[i][j]);}
                break;
            case 2:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", zwei[i][j]);}
                break;
            case 3:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", drei[i][j]);}
                break;
            case 4:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", vier[i][j]);}
                break;
            case 5:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", fuenf[i][j]);}
                break;
            case 6:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sechs[i][j]);}
                break;
            case 7:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sieben[i][j]);}
                break;
            case 8:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", acht[i][j]);}
                break;
            case 9:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", neun[i][j]);}
                break;
            }

        /* --- Hh:xx ---------------------------------------------------------*/
        switch(stunde_einer){
            case 0:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", null[i][j]);}
                break;
            case 1:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", eins[i][j]);}
                break;
            case 2:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", zwei[i][j]);}
                break;
            case 3:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", drei[i][j]);}
                break;
            case 4:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", vier[i][j]);}
                break;
            case 5:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", fuenf[i][j]);}
                break;
            case 6:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sechs[i][j]);}
                break;
            case 7:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sieben[i][j]);}
                break;
            case 8:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", acht[i][j]);}
                break;
            case 9:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", neun[i][j]);}
                break;
            }
        for (int j = 0; j < SPALTEN; j++) 
            { printf("%c", doppelpunkt[i][j]);}
  
        /* --- HH:mx ---------------------------------------------------------*/
        switch(minute_zehner){
            case 0:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", null[i][j]);}
                break;
            case 1:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", eins[i][j]);}
                break;
            case 2:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", zwei[i][j]);}
                break;
            case 3:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", drei[i][j]);}
                break;
            case 4:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", vier[i][j]);}
                break;
            case 5:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", fuenf[i][j]);}
                break;
            case 6:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sechs[i][j]);}
                break;
            case 7:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sieben[i][j]);}
                break;
            case 8:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", acht[i][j]);}
                break;
            case 9:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", neun[i][j]);}
                break;
            }

        /* --- HH:Mm ---------------------------------------------------------*/
        switch(minute_einer){
            case 0:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", null[i][j]);}
                break;
            case 1:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", eins[i][j]);}
                break;
            case 2:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", zwei[i][j]);}
                break;
            case 3:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", drei[i][j]);}
                break;
            case 4:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", vier[i][j]);}
                break;
            case 5:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", fuenf[i][j]);}
                break;
            case 6:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sechs[i][j]);}
                break;
            case 7:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", sieben[i][j]);}
                break;
            case 8:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", acht[i][j]);}
                break;
            case 9:
                for (int j = 0; j < SPALTEN; j++) 
                    { printf("%c", neun[i][j]);}
                break;
            }
            printf("\n");
        }
        sleep(50);
        fflush(stdout);    //leert den ausgabepuffer
        system("clear");
    }
}


    




