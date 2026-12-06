#ifndef FUNCTION_H
#define FUNCTION_H

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct
{
    double balance; 

    char holder[30];
    char bank[30];

    int code;
} regConta;

typedef struct TipoItemConta *ApontConta;

typedef struct TipoItemConta
{
    regConta conteudo;

    ApontConta ant;
    ApontConta prox;
} TipoItemConta;

typedef struct
{
    ApontConta pri;
    ApontConta ult;
} ListaDupla;

void screen();
void gotoxy(int x, int y);
void mainMenu();

#endif