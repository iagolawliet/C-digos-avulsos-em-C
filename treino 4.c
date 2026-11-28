#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
#define PRODUTOS 2
#define ARMAZENS 2

int main()
{
    float preco[PRODUTOS], menor_preco, preco_armazem[ARMAZENS];
    int quantidade[ARMAZENS][PRODUTOS], menor_armazem, qtd_armazem[ARMAZENS], qtd_produtos[PRODUTOS];

    for(int i = 0; i < ARMAZENS; i++)
    {
        qtd_armazem[i] = 0;
        preco_armazem[i] = 0;
    }

    for(int i = 0; i < PRODUTOS; i++)
    {
        qtd_produtos[i] = 0;
    }

    for(int i = 0; i < PRODUTOS; i++)
    {
        printf("Digite o preco do produto %d: R$", i+1);
        scanf("%f", &preco[i]);
        system("cls");

        for(int j = 0; j < ARMAZENS; j++)
        {
            printf("Digite a quantidade de produto %d no armazem %d: ", i+1, j+1);
            scanf("%d", &quantidade[i][j]);
            printf("\n");

            qtd_armazem[j] += quantidade[i][j];
            qtd_produtos[i] += quantidade[i][j];

            preco_armazem[j] += preco[i] * quantidade[i][j];
            if(menor_preco == '\0' || menor_preco > preco_armazem[j])
            {
                menor_preco = preco_armazem[j];
                menor_armazem = j + 1;
            }
        }
    }

    for(int i = 0; i < ARMAZENS; i++)
    {
        printf("Armazem %d possui %d produtos\n", i + 1, qtd_armazem[i]);
    }
    printf("\n\n");

    for(int i = 0; i < PRODUTOS; i++)
    {
        printf("Produtos %d possui %d unidades\n", i + 1, qtd_produtos[i]);
    }
    printf("\n");

    printf("Armazem %d vale menos, custando R$%.2f", menor_armazem, menor_preco);
}
