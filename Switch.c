#include<stdio.h>

int main(){

    int zona;
    float dist, tot;

    do{
    printf("insira a zona em que esta localizado: \n");
    printf("1- Zona Aerial \n");
    printf("2- Zona Centro \n");
    printf("3- Zona Copacabana \n");
    printf("4- Zona Shingen \n");
    printf("\n");
    printf("Zona:");
    scanf("%d", &zona);
    printf("\n");}while(zona < 1 && zona > 4);

    switch(zona){
        case 1:
            printf("A Taxa fixa eh de R$4,50 mais um adicional de R$0,30 por KM rodado\n");
            printf("Insira a distancia percorrida em KM:");
            scanf("%f", &dist);
            tot =  dist*0.30+4.5;
            printf("O total da corrida eh:R$%.2f", tot);
            break;

        case 2:
            printf("A Taxa fixa eh de R$7,00 mais um adicional de R$0,50 por KM rodado\n");
            printf("Insira a distancia percorrida em KM:");
            scanf("%f", &dist);
            tot =  dist*0.50+7;
            printf("O total da corrida eh:R$%.2f", tot);
            break;

        case 3:
            printf("A Taxa fixa eh de R$5,50 mais um adicional de R$1,00 por KM rodado\n");
            printf("Insira a distancia percorrida em KM:");
            scanf("%f", &dist);
            tot =  dist*1 + 5.5;
            printf("O total da corrida eh:R$%.2f", tot);
            break;

        case 4:
            printf("A Taxa fixa eh de R$2,50 mais um adicional de R$0,75 por KM rodado\n");
            printf("Insira a distancia percorrida em KM:");
            scanf("%f", &dist);
            tot =  dist*0.75+2.5;
            printf("O total da corrida eh:R$%.2f", tot);
            break;

      default:
            printf("zona inexistente");

    }
 }
