#include "../include/quadro.h"
#include <time.h>
#include <stdio.h>
#include <stdlib.h>


int main(){
    srand(time(NULL));
    int op=0;
    int numero_fig =0;

    do{
        int contagem=0;
        printf("PROGRAMA GERADOR DE OBRA DE ARTE:\n");
        printf("=================================\n");
        printf("Escolha o tipo de figura basica a ser usada para criar a obra:\n1 - Asterisco simples.\n");
        printf("2 - Simbolo de soma com asteriscos.\n3 - Letra X com asteriscos.\n4 - Figuras aleatorias.\n");
        printf("5 - Gato de schrodinger - 'o gato esta vivo e morto ao mesmo tempo ate que a caixa seja aberta'.\n6 - SAIR\n");
        printf("Digite o tipo de figura basica desejada:");
        scanf("%d",&op);
        switch (op){
            case 1:{
                Quadro obra1;
                Inicializa_Quadro(&obra1);
                printf("Digite a quantidade de figuras (menor ou igual a zero para aleatorio):");
                scanf("%d",&numero_fig);
                Constroi_obra_1(&obra1, numero_fig, &contagem);
                printf("Valores: tipo de figura: 1, numero de figuras: %d\n", contagem);
                Imprime_Quadro(&obra1);
                int repeticao =1;
                while (repeticao == 1){
                    printf("Deseja repetir a obra com os mesmos valores? (Sim - 1   Nao - 0): ");
                    scanf("%d",&repeticao);
                    if (repeticao == 1){
                        contagem =0;
                        Inicializa_Quadro(&obra1);
                        Constroi_obra_1(&obra1, numero_fig, &contagem);
                        printf("Valores: tipo de figura: 1, numero de figuras: %d\n", contagem);
                        Imprime_Quadro(&obra1);
                    }
                }
                break;}
            case 2:{
                Quadro obra2;
                Inicializa_Quadro(&obra2);
                printf("Digite a quantidade de figuras (menor ou igual a zero para aleatorio):");
                scanf("%d",&numero_fig);
                Constroi_obra_2(&obra2, numero_fig, &contagem);
                printf("Valores: tipo de figura: 1, numero de figuras: %d\n", contagem);
                Imprime_Quadro(&obra2);
                int repeticao =1;
                while (repeticao == 1){
                    printf("Deseja repetir a obra com os mesmos valores? (Sim - 1   Nao - 0): ");
                    scanf("%d",&repeticao);
                    if (repeticao == 1){
                        contagem =0;
                        Inicializa_Quadro(&obra2);
                        Constroi_obra_2(&obra2, numero_fig, &contagem);
                        printf("Valores: tipo de figura: 2, numero de figuras: %d\n", contagem);
                        Imprime_Quadro(&obra2);
                    }
                }
                break;}
            case 3:{
                Quadro obra3;
                Inicializa_Quadro(&obra3);
                printf("Digite a quantidade de figuras (menor ou igual a zero para aleatorio):");
                scanf("%d",&numero_fig);
                Constroi_obra_3(&obra3, numero_fig, &contagem);
                printf("Valores: tipo de figura: 1, numero de figuras: %d\n", contagem);
                Imprime_Quadro(&obra3);
                int repeticao =1;
                while (repeticao == 1){
                    printf("Deseja repetir a obra com os mesmos valores? (Sim - 1   Nao - 0): ");
                    scanf("%d",&repeticao);
                    if (repeticao == 1){
                        contagem =0;
                        Inicializa_Quadro(&obra3);
                        Constroi_obra_3(&obra3, numero_fig, &contagem);
                        printf("Valores: tipo de figura: 3, numero de figuras: %d\n", contagem);
                        Imprime_Quadro(&obra3);
                    }
                }
                break;}
            case 4:{
                Quadro obra4;
                Inicializa_Quadro(&obra4);
                printf("Digite a quantidade de figuras (menor ou igual a zero para aleatorio):");
                scanf("%d",&numero_fig);
                Constroi_obra_4(&obra4, numero_fig, &contagem);
                printf("Valores: tipo de figura: 1, numero de figuras: %d\n", contagem);
                Imprime_Quadro(&obra4);
                int repeticao =1;
                while (repeticao == 1){
                    printf("Deseja repetir a obra com os mesmos valores? (Sim - 1   Nao - 0): ");
                    scanf("%d",&repeticao);
                    if (repeticao == 1){
                        contagem = 0;
                        Inicializa_Quadro(&obra4);
                        Constroi_obra_4(&obra4, numero_fig, &contagem);
                        printf("Valores: tipo de figura: 4, numero de figuras: %d\n", contagem);
                        Imprime_Quadro(&obra4);
                    }
                }
                break;}
            case 5:{
                Quadro obra5;
                Inicializa_Quadro(&obra5);
                Constroi_obra_5(&obra5);
                Imprime_Quadro(&obra5);
                int repeticao =1;
                while (repeticao == 1){
                    printf("Deseja repetir a obra? (Sim - 1   Nao - 0): ");
                    scanf("%d",&repeticao);
                    if (repeticao == 1){
                        contagem =0;
                        Inicializa_Quadro(&obra5);
                        Constroi_obra_5(&obra5);
                        Imprime_Quadro(&obra5);
                    }
                }
                break;}
            case 6:
                break;
            default:
                op =6;
                break;
        }
    }while(op!=6);

}