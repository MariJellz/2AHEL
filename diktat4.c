#include <stdio.h>
#include <stdlib.h>

void dump(char *wort) {
    
    for (int i = 0; wort[i] != '\0'; i++) {
        printf("%s ", wort[i]);
    }
    printf("\n");
}

int strlen(char *wort) {
    int sz = 0;
    for (int sz = 0; wort[sz] != '\0'; sz++) {
    ;
    }
    return sz;
}

char* init(int sz, char c) {
    char* wort = malloc(sz);

    for (int i = 0; i < sz; i++) {
        wort[i] = c;
    }
    return wort;
}


int main(int argc, char *argv[]) {

    char *wort1 = "WORT";
    char wort2 = init(strlen(wort1), '?');

    dump(wort2);
    free(wort2);

    return 0;
}