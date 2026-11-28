#include<stdio.h>

int main(){

    char P1[100], P2[100];

    int i;



    printf("Digita uma palavra:");
    scanf("%s", P1);

    printf("Digita outra:");
    scanf("%s", P2);



    for(i = 0;P1[i] != '\0';i++){
        if(P1[i] != P2[i]){
            printf("elas nn sao iguais");
            break;
            }
        else{
            printf("elas sao iguais");
            break;
        }

        }

    }

