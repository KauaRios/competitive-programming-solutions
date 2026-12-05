#include <stdio.h>
#include <string.h>



int main(void){
    int processos;
    char rastro[51];
    int contadorR=0;
    int contadorGlobal=0;

    while (scanf("%s",rastro) !=EOF) {
        scanf("%d",&processos);
        contadorR=0;
        contadorGlobal=0;
        int tamanho=strlen(rastro);
        for(int i=0;i<tamanho;i++){
            if (rastro[i]=='W') {
                if (contadorR>0) {
                    contadorGlobal++;
                    contadorR=0;
                }
                contadorGlobal++;


            }else if(rastro[i]=='R') {
                contadorR++;


            }
            if (contadorR==processos) {
                contadorGlobal++;
                contadorR=0;

            }



        }
        if (contadorR>0) {
            contadorGlobal++;

        }
        printf("%d\n",contadorGlobal);
    }

    return 0;
}




