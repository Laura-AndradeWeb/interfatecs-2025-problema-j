/*
Autor: Laura Farias
Descrição: Solução do problema J da maratona de programação Interfatecs 2025
*/

#include <stdio.h>

//seção de prototipação
void lucroMax(int, int, int, int, int, int, int);

int main()
{

    int T, aq, al, bq, bl, gq, gl;

    scanf("%d", &T);
    
    scanf("%d %d", &aq, &al);
    scanf("%d %d", &bq, &bl);
    scanf("%d %d", &gq, &gl);

    lucroMax(T, aq, al, bq, bl, gq, gl);

}//fim do programa

void lucroMax(int T, int aq, int al, int bq, int bl, int gq, int gl)
{

    int Alfa, Beta, Gama;

    Alfa = (T / aq) * al;
    Beta = (T / bq) * bl;
    Gama = (T / gq) * gl;

    if (Alfa > Beta && Alfa > Gama)
    {
        printf("%d\n", Alfa);
    }
    else if (Beta > Alfa && Beta > Gama)
    {
        printf("%d\n", Beta);
    }
    else
    {
        printf("%d\n", Gama);
    }

}