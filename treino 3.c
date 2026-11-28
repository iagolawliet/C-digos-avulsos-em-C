#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int main()
{
    bool receba = false;
    int matriz[4][5], over_ten[5];

    for(int i = 0; i < 5; i++)
    {
        over_ten[i] = 0;
    }
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            fflush(stdin);
            printf("Digite o valor de %dx%d: ", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
            fflush(stdin);
            system("cls");

            over_ten[j] += matriz[i][j];
        }
    }

    for(int i = 0; i < 5; i++)
    {
        if(over_ten[i] > 10)
        {
            printf("Coluna %d: %d\n", i, over_ten[i]);
            receba = true;
        }
    }

    if(receba == false)
    {
        printf("Nao possui vetores maiores que 10");
    }
}
