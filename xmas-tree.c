#include <stdio.h>

int main(void)
{
    const int height = 5;

    for (int row = 1; row <= height; row++)
    {
        for (int space = 0; space < height - row; space++)
        {
            printf(" ");
        }

        printf("\033[32m");
        for (int x = 0; x < 2 * row - 1; x++)
        {
            printf("x");
        }

        printf("\033[0m\n");
    }

    for (int row = 0; row < 2; row++)
    {
        for (int space = 0; space < height - 2; space++)
        {
            printf(" ");
        }

        printf("\033[38;5;94mxxx\033[0m\n");
    }

    return 0;
}