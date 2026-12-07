#include <stdio.h>

#define MAX 1000000

int main(void){
    int N;
    int A;
    int contador=0;
    int soma=0;
    scanf("%d",&N);
    for (int i=0;i<N;i++) {
        scanf("%d",&A);
        if (soma<MAX) {
            soma+=A;
            contador++;
        }
        
         
        
         
    }
    printf("%d",contador);
  









    return 0;



}
