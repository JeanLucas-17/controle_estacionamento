#include "function.h"

int main()
{
    int opc;

    do
    {
        system("cls");
        
        screen();
        mainMenu();

        gotoxy(1, 22);
        printf("Opcao: ");
        scanf("%d", &opc);

    } while (opc != 3);

    printf("\n\n\n");

    return 0;
}