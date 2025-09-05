#ifndef QUADRO_H
#define QUADRO_H
#define h_quadro 20
#define l_quadro 80

#include <stdio.h>
#include <stdlib.h>

//Cada posição da matriz é um 'pixel', composta por uma struct com 2 campos: um indica o caractere e o outro se está ocupado
typedef struct{
    char p;
    int ocupado;
}pixel;

typedef struct{
    pixel matriz[h_quadro][l_quadro];
}Quadro;

//Declaração das funções que inicializam a matriz com seus delimitadores e imprime a matriz
void Inicializa_Quadro(Quadro * quadro);
void Imprime_Quadro(Quadro * quadro);

//Decalração das funções que constroem os 5 diferentes tipos de obras
void Constroi_obra_1(Quadro * quadro, int vezes, int * contagem);
void Constroi_obra_2(Quadro * quadro, int numero_fig, int * contagem);
void Constroi_obra_3(Quadro * quadro, int numero_fig, int * contagem);
void Constroi_obra_4(Quadro * quadro, int numero_fig, int * contagem);
void Constroi_obra_5(Quadro * quadro);
#endif