#include <stdio.h>

int main(void)
{
    int untere_grenze, obere_grenze;

    printf("Bitte geben Sie die Untergrenze ein: ");
    scanf("%d", &untere_grenze);
    printf("Bitte geben Sie die Obergrenze ein: ");
    scanf("%d", &obere_grenze);

    if (untere_grenze > obere_grenze)
    {
        printf("Die Untergrenze darf nicht groesser als die Obergrenze sein.\n");
        return 1;
    }

    for (int i = untere_grenze; i <= obere_grenze; i++)
    {
        printf("%d\n", i);
    }

    for (int i = obere_grenze - 1; i >= untere_grenze; i--)
    {
        printf("%d\n", i);
    }
    return 0;
}
