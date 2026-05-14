#include <stdio.h>
float media(float n1, float n2, float n3){
    return (n1+n2+n3)/3.0;
}

int main(void){
    float n1, n2, n3;
    printf("Primeira nota: ");
    scanf(" %f", &n1);

    printf("Segunda nota: ");
    scanf(" %f", &n2);

    printf("Terceira nota: ");
    scanf(" %f", &n3);

    float m = media(n1, n2, n3);
    printf("Média: %.2f\n", m);
    if(m>=5){
        printf("Aluno Aprovado!\n");
    }
    else{
        printf("Aluno reprovado.\n");
    }

}
