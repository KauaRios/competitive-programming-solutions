#include <stdio.h>


int main(void){
    int N;
    int L;
    int C;
    int copos_quebrados=0;
    scanf("%d",&N);
    for (int i=0;i<N;i++) {
        scanf("%d" "%d",&L,&C);
        if (L>C) {
            copos_quebrados+=C;
        }
    
    }
    printf("%d",copos_quebrados);



}
