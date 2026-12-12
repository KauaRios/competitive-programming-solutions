#include <stdio.h>
#define MAX 51 
int pegar_numero(char letra) {
    switch (letra) {
        case 'A': case 'a': return 0;
        case 'B': case 'b': return 1;
        case 'C': case 'c': return 2;
        case 'D': case 'd': return 3;
        case 'E': case 'e': return 4;
        case 'F': case 'f': return 5;
        case 'G': case 'g': return 6;
        case 'H': case 'h': return 7;
        case 'I': case 'i': return 8;
        case 'J': case 'j': return 9;
        case 'K': case 'k': return 10;
        case 'L': case 'l': return 11;
        case 'M': case 'm': return 12;
        case 'N': case 'n': return 13;
        case 'O': case 'o': return 14;
        case 'P': case 'p': return 15;
        case 'Q': case 'q': return 16;
        case 'R': case 'r': return 17;
        case 'S': case 's': return 18;
        case 'T': case 't': return 19;
        case 'U': case 'u': return 20;
        case 'V': case 'v': return 21;
        case 'W': case 'w': return 22;
        case 'X': case 'x': return 23;
        case 'Y': case 'y': return 24;
        case 'Z': case 'z': return 25;
        default: return -1;
    }
}



int main(void){
    // printf("ola 1257");
   
    int N;
    int L;
    scanf("%d",&N);
    char letras[MAX];

    for (int i =0;i<N;i++) {
        scanf("%d",&L);
        int soma=0;
        for (int y=0;y<L;y++) {
            scanf("%s",letras);
            for (int k=0;letras[k]!='\0';k++) {
                int posicao=pegar_numero(letras[k]);
                soma+=posicao+y+k;
            }
        }
        printf("%d\n",soma);
    }
    return 0;

}
