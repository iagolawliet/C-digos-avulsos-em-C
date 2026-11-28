#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<ctype.h>
#include<string.h>
#include<utime.h>

char chaveletras[29] = " abcdefghijklmnopqrstuvwxyz,.";
char informacao[999];

typedef struct dados
{
    int frase_criptografada[999];
    char nome[20], senha[20];
    int tamanho;

}criptografar;

criptografar fenix;


void fade()
{
    char temp_nome[20];

    FILE *fptr = fopen("MASTER_OF_PUPPETS", "ab");
    fclose(fptr);

    FILE *fptr2 = fopen("MASTER_OF_PUPPETS", "rb");

    if(fptr == NULL)
    {
        printf("Nao foi possivel abrir o arquivo");
        system("pause");
    }


    else
    {

        fflush(stdin);
        printf("\t\t\t <------------------CRIPTOMANIAC------------------> \n\n\n");
        printf("Digite a frase a ser criptografada\n");
        printf("\n  DIGITE AQUI: ");
        fgets(informacao, 999, stdin);
        informacao[strcspn(informacao, "\n")] = '*';
        fflush(stdin);

        system("cls");

        bool receba;

        do
        {
            receba = true;
            fflush(stdin);
            printf("Digite o nome para identificar: ");
            gets(temp_nome);
            fflush(stdin);

            while(fread(&fenix, sizeof(fenix), 1, fptr2))
            {
                if(strcmp(temp_nome, fenix.nome) == 0)
                {
                    receba = false;
                }
            }

            if(receba == false)
            {
                printf("\nNOME %s ja existe\n\n", fenix.nome);
                system("cls");
            }

        }while(receba == false);

        fclose(fptr2);

        FILE *fptr = fopen("MASTER_OF_PUPPETS", "ab");

        int siz = 0;

        for(int i = 0; informacao[i] != '*'; i++)
        {
            for(int j = 0; j < 29; j++)
            {
                if(informacao[i] == chaveletras[j])
                {
                fenix.frase_criptografada[siz] = j;
                    siz++;
                }
            }
        }
        fenix.tamanho = siz;

        strcpy(fenix.nome, temp_nome);

        fflush(stdin);
        printf("\n\nDigite uma senha: ");
        gets(fenix.senha);
        fflush(stdin);
        system("cls");

        fwrite(&fenix, sizeof(fenix), 1, fptr);
        fclose(fptr);

        printf("Arquivo salvo com sucesso =)\n");
        system("pause");

    }
}

void unforgiven()
{
    char verificar[20];

    FILE *fptr = fopen("MASTER_OF_PUPPETS", "rb");

    bool receba = false;


    if(fptr == NULL)
    {
        printf("Nao foi possivel abrir o arquivo");
    }

    else
    {
        fflush(stdin);
        printf("Digite o nome: ");
        gets(verificar);
        fflush(stdin);
        system("cls");

        while(fread(&fenix, sizeof(fenix), 1, fptr))
        {
            if(strcmp(verificar, fenix.nome) == 0)
            {
                printf("%d\n", fenix.frase_criptografada[0]);
                fflush(stdin);
                printf("Digite a senha de %s: ", fenix.nome);
                gets(verificar);
                fflush(stdin);
                system("cls");

                if(strcmp(verificar, fenix.senha) == 0)
                {
                    receba = true;
                    int gracinha = 0;
                    for(int i = 0; i < fenix.tamanho; i++)
                    {
                        sleep(1);
                        system("cls");

                        for(int j = 0; j < fenix.tamanho; j++)
                        {

                            if(gracinha >= j)
                            {
                                printf("%c", chaveletras[fenix.frase_criptografada[j]]);
                            }
                            else
                            {
                                printf("%d", fenix.frase_criptografada[j]);
                            }

                        }
                        gracinha++;
                    }
                    printf("\n\n");
                    system("pause");
                }
            }
        }

        if(receba == false)
        {
            printf("ALERTA || nome ou senha invalidos || ALERTA\n");
            sleep(3);
        }

        fclose(fptr);
    }
}

void seekedestroy()
{


    char verificar[20], DESTROY[20];

    FILE *fptr = fopen("MASTER_OF_PUPPETS", "rb");
    FILE *fptr2 = fopen("TORNADO_OF_SOULS", "ab");

    bool receba = false;

    if(fptr == NULL || fptr2 == NULL)
    {
        printf("Nao foi possivel abrir o arquivo");
        system("pause");
    }

    else
    {
        fflush(stdin);
        printf("Digite o nome que deseja excluir: ");
        gets(verificar);
        fflush(stdin);
        system("cls");
        strcpy(DESTROY, verificar);

        while(fread(&fenix, sizeof(fenix), 1, fptr))
        {
            if(strcmp(DESTROY, fenix.nome) == 0);
            {
                printf("Digite a senha para a confirmacao: ");
                gets(verificar);

                if(strcmp(verificar, fenix.senha) == 0)
                {
                    receba = true;
                    while(fread(&fenix, sizeof(fenix), 1, fptr))
                    {
                        if(strcmp(DESTROY, fenix.nome) != 0)
                        {
                            fwrite(&fenix, sizeof(fenix), 1, fptr2);
                        }
                    }
                }
            }
            break;
        }
    }

    fclose(fptr);
    fclose(fptr2);

    if(receba == false)
    {
        printf("ALERTA || nome ou senha invalidos || ALERTA\n");
        sleep(3);
    }
    else
    {
        remove("MASTER_OF_PUPPETS");
        rename("TORNADO_OF_SOULS", "MASTER_OF_PUPPETS");
    }

}
int main()
{
    int escolha, loop = 0;

    while(loop == 0)
    {
        fflush(STDIN_FILENO);
        system("cls");
        fflush(stdin);
        printf("\t\t\t <------------------CRIPTOMANIAC------------------> \n\n\n");
        printf("O que queres fazer?\n");
        printf("[1] - Fade to Black\n");
        printf("[2] - Unforgiven\n");
        printf("[3] - Seek and Destroy\n");
        printf("[4] - Welcome Home(Sanitarium)\n");
        printf("ESCOLHA: ");
        scanf("%d", &escolha);
        fflush(stdin);

        system("cls");

        switch(escolha)
        {
        case 1:
            fade();
            break;

        case 2:
            unforgiven();
            break;

        case 3:
            seekedestroy();
            break;

        case 4:
            printf("mal feito, feito");
            loop = 1;
            break;

        default:
            printf("ESCOLHA ENTRE AS ALTERNATIVAS\n");
            system("pause");
            break;
        }
    }
}
