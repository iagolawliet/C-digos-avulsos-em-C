#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>

int main()
{
    char vendedor[5][20], maior[20], menor[20];
    int vendas[5][4], total[5], maior_vendas, menor_vendas;

    for(int i = 0; i < 5; i++)
    {
        total[i] = 0;
    }

    for(int i = 0; i < 5; i++)
    {
        fflush(stdin);
        printf("Digite o nome do vendedor %d: ", i+1);
        fgets(vendedor[i], 20, stdin);
        fflush(stdin);
        vendedor[i][0] = toupper(vendedor[i][0]);
        vendedor[i][strcspn(vendedor[i], "\n")] = '\0';
        system("cls");

        for(int j = 0; j < 4; j++)
        {
            fflush(stdin);
            printf("Digite as vendas de %s na semana %d: ", vendedor[i], j + 1);
            scanf("%d", &vendas[i][j]);
            system("cls");
            fflush(stdin);

            total[i] += vendas[i][j];
        }

        if(maior_vendas == '\0' || maior_vendas < total[i])
        {
            strcpy(maior, vendedor[i]);
            maior_vendas = total[i];
        }

        if(menor_vendas == '\0' || menor_vendas > total[i])
        {
            strcpy(menor, vendedor[i]);
            menor_vendas = total[i];
        }
    }

    for(int i = 0; i < 5; i++)
    {
        printf("%s vendeu %d unidade no total\n",vendedor[i], total[i]);
    }

    printf("\nMais vendas foi %s com %d unidades\n", maior, maior_vendas);
    printf("Menos vendas foi %s com %d unidades", menor, menor_vendas);

}
