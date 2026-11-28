#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a[5], b[10], a_b = 0, original[4][3], nova[4][3], a_3, b_5;

    for(int i = 0; i < 5; i++)
    {
        printf("Digite o elemento %d do grupo A: ", i + 1);
        scanf("%d", &a[i]);
        system("cls");

        if(i == 2)
        {
            a_3 = a[i];
            a_b += a[i];
        }
    }

    for(int i = 0; i < 10; i++)
    {
        printf("Digite o elemento %d do grupo B: ", i + 1);
        scanf("%d", &b[i]);
        system("cls");

        if(i == 4)
        {
            b_5 = b[i];
            a_b += b[i];
        }
    }

    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("Digite o numero na posicao %dx%d: ", i + 1, j + 1);
            scanf("%d", &original[i][j]);
            printf("\n");

            nova[i][j] = original[i][j] * a_b;

        }
        printf("\n");
    }
    system("cls");

    printf("O terceiro elemento de A eh: %d\n", a_3);
    printf("O quinto elemento de B eh: %d\n\n", b_5);

    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d", nova[i][j]);

            if(j != 2)
            {
                printf(", ");
            }
        }
        printf("\n");
    }
}
