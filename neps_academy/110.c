#include <stdio.h>


int main(void){
    int N;
    scanf("%d",&N);
    int V[N];
    for (int i =0;i<N;i++) {
        scanf("%d",&V[i]);
    }
    int contador=0;
    int aux;
    for (int y=0;y<N;y++) {
        aux=1;
        for (int j=y+1;j<N;j++) {
            if (V[y]==V[j]) {
                aux++;
                continue;

            }else if (V[y]!=V[j]) {
                if (aux>contador ) {
                    contador=aux;
                    break;
                }else {
                    break;

                }

            }




        }
        if (aux>contador) {
            contador=aux;

        }


    }
    printf("%d",contador);

}
