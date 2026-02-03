#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int sorteado, palpite, acertou, chance;
    acertou=0;
    srand(time(NULL));
    sorteado=(rand() % 100);
    for(int i=1; i<=5; i++) {
        printf("Digite o %d Palpite: ", i);
        scanf("%d", &palpite);
        if (sorteado == palpite) {
            acertou=1;
            chance=i;
            break;
        }
     }
    if (acertou == 1) {
       printf("Voce arcetou com %d chance!!!!",chance);
    }
    else {
        printf("Voce errou!!!!\n");
        printf("O numero sorteado: %d",sorteado);
    }
    return 0;
}
