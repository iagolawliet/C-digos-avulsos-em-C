#include<stdio.h>
#include<stdlib.h>

int main()
{
    char numero[99];

    fgets(numero,99,stdin);

    system("cls");

    for(int i = 0; numero[i + 1] != '\0'; i++)
    {

        printf("%c", numero[i]);

        if((i+1) % 3 == 0 && numero[i + 2]!='\0')
        {
            printf(".");
        }
    }

}
