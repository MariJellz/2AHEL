#include <stdio.h>
#include <stdlib.h>

void dump(char *wort) {
    for (int i = 0; wort[i] != '\0'; i++) {
        // %c für einzelne Zeichen verwenden, nicht %s (für Strings)
        printf("%c ", wort[i]); 
    }
    printf("\n");
}

int my_strlen(char *wort) {
    int sz = 0;
    // 'int' vor sz entfernt, damit die äußere Variable hochgezählt wird
    for (sz = 0; wort[sz] != '\0'; sz++) {
        ;
    }
    return sz;
}

char* init(int sz, char c) {
    // + 1 Platz für das abschließende Null-Byte '\0' reservieren
    char* wort = malloc(sz + 1); 

    for (int i = 0; i < sz; i++) {
        wort[i] = c;
    }
    // String sauber mit '\0' beenden, damit Schleifen wissen, wann Schluss ist
    wort[sz] = '\0'; 
    
    return wort;
}
 
int check(char *wort1, char *wort2, char c) {
    for (int i = 0; wort1[i] != '\0'; i++) {
        if (wort1[i] == c) {
            wort2[i] = c;
        }
    }
    return 0;
}

int main(int argc, char *argv[]) {
    char *wort1 = "WORT";
    char *wort2 = init(my_strlen(wort1), '?'); 
    
    dump(wort2);
    check(wort1, wort2, 'O');
    dump(wort2);
    check(wort1, wort2, 'X');
    dump(wort2);
    
    
    free(wort2);

    return 0;
}
