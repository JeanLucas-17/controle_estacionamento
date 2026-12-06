#include "function.h"

void screen()
{
    int i;

    printf("+");
    for (i = 1; i < 79; i++){printf("-");}
    printf("+\n");

    printf("|                                                                              |\n");
    printf("|                                                                              |\n");

    printf("+");
    for (i = 1; i < 79; i++){printf("-");}
    printf("+\n");

    for (i = 0; i < 17; i++)
    {
        printf("|                                                                              |\n");
    }

    printf("+");
    for (i = 1; i < 79; i++){printf("-");}
    printf("+\n");

    printf("|                                                                              |\n");

    printf("+");
    for (i = 1; i < 79; i++){printf("-");}
    printf("+\n");
}
