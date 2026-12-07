#include <stdio.h>


int main(void){
    int M;
    int A;
    int B;
    int resultado;

    scanf("%d""%d""%d",&M,&A,&B);

    int soma_dois_filhos=A+B;
    resultado=M-soma_dois_filhos;
    if (A>B && A>resultado) {
        printf("%d",A);

    }else if (B>A && B>resultado) {
        printf("%d",B);
    }else{
        printf("%d",resultado);
    }










    return 0;



}
