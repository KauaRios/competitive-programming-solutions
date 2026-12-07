#include <stdio.h>


int main(void){
    int N;
    scanf("%d",&N);
    int seq[N];
    for (int i =0;i<N;i++) {
        scanf("%d",&seq[i]);
    }
    int contador=0;
    for (int y=0;y<N-2;y++) {
        if (seq[y]==1 && seq[y+1]==0 && seq[y+2]==0) {
            contador++;
        
        }
    
    }

    printf("%d",contador);
    return 0;



}

