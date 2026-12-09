#include <stdio.h>

int main(void)
{
    int untere_grenze, obere_grenze;

    printf("Bitte geben Sie die Untergrenze ein: ");
    scanf("%d", &untere_grenze);
    //scanf: funktion zum Einlesen von Benutzereingaben
    printf("Bitte geben Sie die Obergrenze ein: ");
    scanf("%d", &obere_grenze);

    if (untere_grenze > obere_grenze)

    {
        printf("Die Untergrenze ist groesser als die Obergrenze sein.\n");
        printf("Wir sind so frei, ihren Blödsinn zu ignorieren.\n");
        int temp = untere_grenze;
        untere_grenze = obere_grenze;
        obere_grenze = temp;
    }

    for (int i = untere_grenze; i <= obere_grenze; i++)
    //  der 1. Part ist der command, der ausgeführt wird wenn das programm dorthin kommt, uns ist der vor 
    //dem ersten Durchgang der Scheilde ausgeführt wird.
    // der 2. Part ist eine Bedingung, wenn sie wahr ist wird die Schleife ausgeführt, falls nicht, dann
    //wird sie übersprungen.


    {
        printf("%d\n", i);
    }

    for (int i = obere_grenze - 1; i >= untere_grenze; i--)
    {
        printf("%d\n", i);
    }
    return 0;
}
