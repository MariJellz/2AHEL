#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact {
    char Vorname[100];
    char Nachname[100];
    char email[100];
};

int menu() {
    printf("\nWilkommen, waehlen sie eine option\n");
    printf("[0] : Exit\n");
    printf("[1] : add contact\n");
    printf("[2] : list contacts\n");
    printf("[3] : modify contact\n");
    printf("[4] : search contacts\n");
    printf("[5] : remove contact\n");
    printf("Was willst du????\n");
    int auswahl;
    scanf("%d", &auswahl);
    if (auswahl < 0 || auswahl > 5) {
        printf("Bitte geben sie eine valide Zahl ein\n");
        return -1;
    }
    return auswahl;
}

int Exit() {
    printf("EXIT\n");
    return -1;
}

void dump(struct contact *c) {
    printf("Vorname: %s, Nachname: %s, Email: %s\n", c->Vorname, c->Nachname, c->email);
}

struct contact* create_contact() {
    struct contact *c = malloc(sizeof(struct contact));
    if (c == NULL) {
        printf("Speicherfehler!\n");
        return NULL;
    }
    printf("Vorname: ");
    scanf("%99s", c->Vorname);
    printf("Nachname: ");
    scanf("%99s", c->Nachname);
    printf("Email: ");
    scanf("%99s", c->email);
    return c;
}

void add_contacts(struct contact **list, int *count) {
    if (*count >= 100) {
        printf("Das Adressbuch ist voll!\n");
        return;
    }

    struct contact *neuer_kontakt = create_contact();
    if (neuer_kontakt == NULL) return;

    for (int i = 0; i < *count; i++) {
        if (strcmp(list[i]->email, neuer_kontakt->email) == 0) {
            printf("Fehler: Diese E-Mail-Adresse existiert bereits!\n");
            free(neuer_kontakt);
            return;
        }
    }

    list[*count] = neuer_kontakt;
    (*count)++;
    printf("Kontakt hinzugefuegt!\n");
}

void list_contact(struct contact **list, int count) {
    if (count == 0) {
        printf("Keine Kontakte gefunden\n");
        return;
    }
    for (int i = 0; i < count; i++) {
        dump(list[i]);
    }
}

void remove_contact() {}
void search_contacts() {}
void modify_contacts() {}

int main() {
    struct contact *Adressbuch[100];
    int anzahl = 0;

    while (1) {
        int wahl = menu();
        if (wahl == 0) {
            if (Exit() == -1) {
                break;
            }
        }
        if (wahl == 1) {
            add_contacts(Adressbuch, &anzahl);
        }
        if (wahl == 2) {
            list_contact(Adressbuch, anzahl);
        }
    }

    for (int i = 0; i < anzahl; i++) {
        free(Adressbuch[i]);
    }

    return 0;
}
