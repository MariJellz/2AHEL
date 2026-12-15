#include <stdio.h>
#include <stdlib.h>

//**textbasierte Bedienung, bei der ich über die Tastatur auswählen kann, was ich machen möchte
void menu() {

    printf("Wilkommen, wählen sie eine option\n");
    printf("[0] : Exit\n");
    printf("[1] : search contacts\n");
    printf("[2] : list contacts\n");
    printf("[3] : modify contact\n");
    printf("[4] : add contact\n");
    printf("[5] : remove contact\n");

    int auswahl;
    scanf("%d", &auswahl);

}
//**Zu jeder Person möchte ich zumindest den Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen können
struct contact {
    char Vorname[100];
    char Nachname[100];
    char email[100];
};

void Exit() {
    printf("EXIT");
    return -1;
}


dump(contact * c) {

}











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
        menu()
    }
    


    return 0;
}



