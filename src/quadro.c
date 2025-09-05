#include "../include/quadro.h"
#include <string.h>
#include <stdlib.h>


//Função que percorre toda a matriz e delimita o quadro, marcando as posições delimitadas como "ocupadas" e adicionando o caractere
void Inicializa_Quadro(Quadro * quadro){
    for(int i=0; i<20; i++){
        for(int j=0; j<80; j++){
            if (i==0 || i==19){
                quadro->matriz[i][j].p = '-';
                quadro->matriz[i][j].ocupado = 1;
            }
            else if ((j==0 && (i!=0 && i!=19)) || (j==79 && (i!=0 && i!=19))){
                quadro->matriz[i][j].p = '|';
                quadro->matriz[i][j].ocupado = 1;
            }
            else{
                quadro->matriz[i][j].p = ' ';
                quadro->matriz[i][j].ocupado = 0;
            }
        }
    }
}



//Função que percorre toda a matriz e imprime
void Imprime_Quadro(Quadro * quadro){
    for(int i=0; i<20; i++){
        for(int j=0; j<80; j++){
            if(j==79){
                printf("%c\n",quadro->matriz[i][j].p);
            }
            else{
                printf("%c",quadro->matriz[i][j].p);
            }
        }
    }
}


void Constroi_obra_1(Quadro * quadro, int numero_fig, int * contagem){
    //Verifica e corrige, se necessário, o numero de figuras digitada pelo usuário, mantendo entre 1 e 100 figuras
    if(numero_fig <= 0){
        numero_fig = rand() % 100 + 1;
    }
    else if(numero_fig > 100){
        numero_fig = 100;
    }

    //Adiciona a quantidade de figuras requisitadas a partir da geração de uma posição aleatoria e verificação se ela está vazia.
    //Se vazia, adiciona a figura e atualiza o contador.
    for(int vezes =0; vezes < numero_fig; vezes++){
        int tentativas =0;
        int x = rand() % 19 + 1;
        int y = rand() % 79 + 1;

        while (quadro->matriz[x][y].ocupado == 1 &&  tentativas < 1600){
            x = rand() % 19 + 1;
            y = rand() % 79 + 1;
            tentativas++;
        }
        if(tentativas > 1500) break;
        quadro->matriz[x][y].p = '*';
        quadro->matriz[x][y].ocupado = 1;
        *contagem += 1;
    }
}

void Constroi_obra_2(Quadro * quadro, int numero_fig, int * contagem){
    //Verifica e corrige, se necessário, o numero de figuras digitada pelo usuário, mantendo entre 1 e 100 figuras
    if(numero_fig <= 0){
        numero_fig = rand() % 100 + 1;
    }
    else if(numero_fig > 100){
        numero_fig = 100;
    }

    //Adiciona a quantidade de figuras requisitadas a partir da geração de uma posição aleatoria.
    //Posteriormente verifica se as posições necessárias estão vazias para formar a figura.
    //Se vazia, adiciona a figura e atualiza o contador.
    for(int vezes =0; vezes < numero_fig; vezes++){
        int tentativas =0;
        int x = rand() % 19 + 1;
        int y = rand() % 79 + 1;

        while ((quadro->matriz[x][y].ocupado == 1 || quadro->matriz[x-1][y].ocupado == 1 || quadro->matriz[x+1][y].ocupado == 1 || quadro->matriz[x][y-1].ocupado == 1 || quadro->matriz[x][y+1].ocupado == 1)&&  tentativas < 500){
            x = rand() % 19 + 1;
            y = rand() % 79 + 1;
            tentativas++;
        }
        if(tentativas > 450) break;
        quadro->matriz[x][y].p = '*'; quadro->matriz[x][y].ocupado = 1;
        quadro->matriz[x-1][y].p = '*'; quadro->matriz[x-1][y].ocupado = 1;
        quadro->matriz[x+1][y].p = '*'; quadro->matriz[x+1][y].ocupado = 1;
        quadro->matriz[x][y-1].p = '*'; quadro->matriz[x][y-1].ocupado = 1;
        quadro->matriz[x][y+1].p = '*'; quadro->matriz[x][y+1].ocupado = 1;
        *contagem += 1;
    }
}

void Constroi_obra_3(Quadro * quadro, int numero_fig, int * contagem){
    //Verifica e corrige, se necessário, o numero de figuras digitada pelo usuário, mantendo entre 1 e 100 figuras
    if(numero_fig <= 0){
        numero_fig = rand() % 100 + 1;
    }
    else if(numero_fig > 100){
        numero_fig = 100;
    }

    //Adiciona a quantidade de figuras requisitadas a partir da geração de uma posição aleatoria.
    //Posteriormente verifica se as posições necessárias estão vazias para formar a figura.
    //Se vazia, adiciona a figura e atualiza o contador.
    for(int vezes =0; vezes < numero_fig; vezes++){
        int tentativas =0;
        int x = rand() % 19 + 1;
        int y = rand() % 79 + 1;

        while ((quadro->matriz[x][y].ocupado == 1 || quadro->matriz[x-1][y-1].ocupado == 1 || quadro->matriz[x-1][y+1].ocupado == 1 || quadro->matriz[x+1][y-1].ocupado == 1 || quadro->matriz[x+1][y+1].ocupado == 1)&&  tentativas < 500){
            x = rand() % 19 + 1;
            y = rand() % 79 + 1;
            tentativas++;
        }
        if(tentativas > 450) break;
        quadro->matriz[x][y].p = '*'; quadro->matriz[x][y].ocupado = 1;
        quadro->matriz[x-1][y-1].p = '*'; quadro->matriz[x-1][y-1].ocupado = 1;
        quadro->matriz[x-1][y+1].p = '*'; quadro->matriz[x-1][y+1].ocupado = 1;
        quadro->matriz[x+1][y-1].p = '*'; quadro->matriz[x+1][y-1].ocupado = 1;
        quadro->matriz[x+1][y+1].p = '*'; quadro->matriz[x+1][y+1].ocupado = 1;
        *contagem += 1;
    }
}

void Constroi_obra_4(Quadro * quadro, int numero_fig, int * contagem){
    //Verifica e corrige, se necessário, o numero de figuras digitada pelo usuário, mantendo entre 1 e 100 figuras
    if(numero_fig <= 0){
        numero_fig = rand() % 100 + 1;
    }
    else if(numero_fig > 100){
        numero_fig = 100;
    }

    //Adiciona a quantidade de figuras requisitadas a partir da geração aleatoria de uma das tres figuras anteriores e de uma posição aleatoria.
    //Posteriormente verifica qual figura foi sorteada e se as posições necessárias estão vazias para formar a figura.
    //Se vazia, adiciona a figura e atualiza o contador.
    for(int vezes =0; vezes < numero_fig; vezes++){
        int fig = rand() % 3 + 1;
        int tentativas =0;
        int x = rand() % 19 + 1;
        int y = rand() % 79 + 1;
        if(fig == 1){
            while (quadro->matriz[x][y].ocupado == 1 &&  tentativas < 1600){
                x = rand() % 19 + 1;
                y = rand() % 79 + 1;
                tentativas++;
            }
            if(tentativas > 1500) break;
            quadro->matriz[x][y].p = '*';
            quadro->matriz[x][y].ocupado = 1;
            *contagem += 1;
        }
        else if(fig == 2){
            while ((quadro->matriz[x][y].ocupado == 1 || quadro->matriz[x-1][y].ocupado == 1 || quadro->matriz[x+1][y].ocupado == 1 || quadro->matriz[x][y-1].ocupado == 1 || quadro->matriz[x][y+1].ocupado == 1)&&  tentativas < 500){
                x = rand() % 19 + 1;
                y = rand() % 79 + 1;
                tentativas++;
        }
            if(tentativas > 450) break;

            quadro->matriz[x][y].p = '*'; quadro->matriz[x][y].ocupado = 1;
            quadro->matriz[x-1][y].p = '*'; quadro->matriz[x-1][y].ocupado = 1;
            quadro->matriz[x+1][y].p = '*'; quadro->matriz[x+1][y].ocupado = 1;
            quadro->matriz[x][y-1].p = '*'; quadro->matriz[x][y-1].ocupado = 1;
            quadro->matriz[x][y+1].p = '*'; quadro->matriz[x][y+1].ocupado = 1;
            *contagem += 1;
        }
        else if(fig == 3){
            while ((quadro->matriz[x][y].ocupado == 1 || quadro->matriz[x-1][y-1].ocupado == 1 || quadro->matriz[x-1][y+1].ocupado == 1 || quadro->matriz[x+1][y-1].ocupado == 1 || quadro->matriz[x+1][y+1].ocupado == 1)&&  tentativas < 500){
                x = rand() % 19 + 1;
                y = rand() % 79 + 1;
                tentativas++;
            }
            if(tentativas > 450) break;
            quadro->matriz[x][y].p = '*'; quadro->matriz[x][y].ocupado = 1;
            quadro->matriz[x-1][y-1].p = '*'; quadro->matriz[x-1][y-1].ocupado = 1;
            quadro->matriz[x-1][y+1].p = '*'; quadro->matriz[x-1][y+1].ocupado = 1;
            quadro->matriz[x+1][y-1].p = '*'; quadro->matriz[x+1][y-1].ocupado = 1;
            quadro->matriz[x+1][y+1].p = '*'; quadro->matriz[x+1][y+1].ocupado = 1;
            *contagem += 1;
        }
    }
}


void Constroi_obra_5(Quadro * quadro){
    //Gera um valor aleatório que define quais figuras serão escolhidas
    int vivoOUmorto = rand() % 2;

    //São definidas figuras, 4 matrizes de caracteres, para serem percorridas e adicionadas à obra quando necessário.
    char fig1[5][54] = {
        "           __..--''``---....___   _..._    __         ",
        " /// //_.-'    .-/;  `        ``<._  ``.''_ `. / // / ",
        "///_.-' _..--.'X                        ``.`-.__.`)/  ",
        "/ (_..-' // (< X     ;_..__              . ``-..-' /  ",
        " / // // //  `-._,_)' // / ``--...____..-' /// / //   "
    };
    char fig2[5][48] = {
        "      ('`-''-/').___..--''`-._                  ",
        "// /   `6_ 6  )   `-.  (     ).`-.__.`) / /     ",
        "///  / (_Y_.)'  ._   )  `._ `. ``-..-'  //      ",
        "/// ///  _..`--'_..-_/  /--'_.'    / ///        ",
        "/ / / / ((((.-''  ((((.'  (((.-' /// / //       "
    };

    char fig3[6][9] = {             
        "   :~:   ",
        "   | |   ",
        "  .'*`.  ",
        ".'*****`.",
        "|poison |",
        " `.***.' "
    };
    char fig4[6][9] = {             
        "   : :   ",
        "   | |   ",
        "  .' `.  ",
        ".'     `.",
        "|poison |",
        " `.***.' "
    };

    //De acordo com o número sorteado, a figura em questão será centralizada na obra
    if(vivoOUmorto == 1){
        for(int i=0;i<5;i++){
            for(int j=0;j<54;j++){
                quadro->matriz[i+7][j+13].p = fig1[i][j]; quadro->matriz[i+7][j+13].ocupado = 1;
            }
        }
    }else{
        for(int i=0;i<5;i++){
            for(int j=0;j<48;j++){
                quadro->matriz[i+7][j+15].p = fig2[i][j]; quadro->matriz[i+7][j+15].ocupado = 1;
            }
        }
    }

    //Será sorteado uma posição aleatória a cada execução, para que a segunda figura esteja sempre em posição diferente;
    //Posteriormente percorre a matriz da figura e adiciona à obra.
    int x = rand() % 19 + 1;
    int y = rand() % 79 + 1;
    while ((quadro->matriz[x][y].ocupado == 1) || (quadro->matriz[x+5][y+8].ocupado == 1) || (quadro->matriz[x+5][y].ocupado == 1) ||
    (quadro->matriz[x][y+8].ocupado == 1) || (quadro->matriz[x+2][y+4].ocupado == 1) || (x+5 > 19) || (y+8 > 79)){
        x = rand() % 19 + 1;
        y = rand() % 79 + 1;
    }
    if(vivoOUmorto == 1){
        for(int i=0;i<6;i++){
                for(int j=0;j<9;j++){
                    if(quadro->matriz[x+i][y+j].ocupado == 0){
                        quadro->matriz[x+i][y+j].p = fig4[i][j]; quadro->matriz[x+i][y+j].ocupado = 1;
                    }
                }
            }
    }else{
        for(int i=0;i<6;i++){
                for(int j=0;j<9;j++){
                    if(quadro->matriz[x+i][y+j].ocupado == 0){
                        quadro->matriz[x+i][y+j].p = fig3[i][j]; quadro->matriz[x+i][y+j].ocupado = 1;
                    }
                }
            }
    }
}


