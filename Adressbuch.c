#include <stdio.h>
#include <stdlib.h>

//**textbasierte Bedienung, bei der ich über die Tastatur auswählen kann, was ich machen möchte
int menu() {

    printf("Wilkommen, waehlen sie eine option\n");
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
        printf("Bitte geben sie eine valide Zahl ein");
        return -1;
    }
    return auswahl;
} 
//**Zu jeder Person möchte ich zumindest den Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen können
struct contact {
    char Vorname[100];
    char Nachname[100];
    char email[100];
};

int Exit() {
    printf("EXIT");
    return -1;
}


void dump(struct contact *c) {
printf("Vorname: %s, Nachname: %s, Email: %s", c->Vorname, c->Nachname, c->email);
}

void add_contacts(struct contact *c) {
    
    struct contact* create_contact() {
    // Reserviert Speicher für genau 1 Kontakt
    struct contact *c = malloc(sizeof(struct contact));
    
    printf("Vorname: ");
    scanf("%99s", c->Vorname);
    printf("Nachname:\n ");
    scanf("%s", c->Nachname);
    printf("Email:\n ");
    scanf("%s", c->email);

    return c; // Gibt den Pointer auf den neuen Kontakt zurück                  //TODO add contacs
    }
}

void list_contact(struct contact list[], int count) {

    if (count == 0) {
        printf("Keine Kontakte gefunden");
    }

    for (int i = 0; i < count; i++) {
        dump(&list[i]);
    }
}

void remove_contact() {

}

void search_contacts() {

}

void modify_contacts() {

}











//crud CREAT READ UPDATE DELETE



//**unkompliziert erfassen können

//**Überblick über sämtliche bisher erfassten Kontakte verschaffen** **einen Kontakt anhand seiner E-Mail-Adresse finden zu können
//Es sollte auch nicht passieren, dass ich versehentlich zwei Kontakte mit derselben E-Mail-Adresse anlege.

//**bereits vorhandenen Daten einfach korrigieren können. Es kann durchaus vorkommen, dass sich auch ein Nachname ändert

//**Adressbuch entfernen**

//**suche, der gar nicht existiert, sollte mir das Programm eine verständliche Rückmeldung geben** 

//**Nach dem Start des Programms stelle ich mir eine Art Übersicht vor, aus der ich auswählen kann, was ich gerade machen möchte. Sobald ich mit einer Tätigkeit fertig bin, möchte ich wieder zu dieser Übersicht zurückkehren.** 

//**einfach zu bedienen**

//**kleines Computerprogram
int main() {

    while (1 == 1) {
        int wahl = menu();
        if (wahl == 0) {
            if (Exit() == -1) {
                break;
            }
        } 
        if (wahl == 2) {
            add_contacts()
        }
    }


    return 0;
}