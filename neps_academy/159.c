#include <stdio.h>


int main(void){
    int A;
    int N;
    int soma=0;
    scanf("%d",&A);
    for (int i=0;i<A;i++) {
        scanf("%d",&N);
        soma+=N;
    }
    printf("%d",soma);






    return 0;



}
