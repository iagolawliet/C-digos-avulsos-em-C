#include<stdio.h>

int main( ){
float bruto, liquido;

    printf("digite seu salario:");
    scanf("%f", &bruto);
    printf("reais");

    if(bruto <= 2000.00){
        printf("isento");
    }

    else if(bruto >= 2000.01 && bruto <= 3000.00){
        liquido = bruto * 0.08;
        printf("voce tem que pagar %.2f de imposto de renda", liquido);
    }

    else if(bruto >= 3000.01 && bruto <= 4500.00){
        liquido = bruto * 0.18;
        printf("voce tem que pagar %.2f de imposto de renda", liquido);
    }

    else if(bruto > 4500.00){
        liquido = bruto * 0.28;
        printf("voce tem que pagar %.2f de imposto de renda", liquido);
    }


}
