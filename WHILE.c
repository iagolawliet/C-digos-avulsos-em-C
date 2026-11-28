#include <stdio.h>

int main() {
    int num, i = 2;
    int primo = 1;

    printf("Digite um numero inteiro: ");
    scanf("%d", &num);


    if (num <= 1) {
        primo = 0;
    }
    else {

        while (i * i <= num) {
            if (num % i == 0) {
                primo = 0;
                break;
            }
            i++;
        }
    }

    if (primo) {
        printf("%d eh um numero primo.\n", num);
    } else {
        printf("%d nao eh um numero primo.\n", num);
    }
}
