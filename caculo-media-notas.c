#include <stdio.h>

int main() {
    
    //criando as variaveis
    int nota1 = 7;
    int nota2 = 7;
    int nota3 = 8;
    float media = 0;
    
    //calcular media
    media = ((nota1 + nota2 + nota3) / 3);
    
    //mostrar media
    printf("Suas notas são %d, %d e %d. ", nota1, nota2, nota3);
    printf("Sua média é %0.2f", media);

    return 0;
}