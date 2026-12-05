#include <ctype.h>
#include <stdio.h>
#include <string.h>


#define MAX 105

int main(void){
    int casos_teste;
    char primeira_string[MAX];
    char nova_string[MAX];
    int achou_espaco;
    int contador;
    int cont_1;
    int pulo;
    scanf("%d",&casos_teste);
    getchar();

    for (int i=0;i <casos_teste;i++) {
        fgets(primeira_string,MAX,stdin);
        int tamanho=strlen(primeira_string);
        nova_string[0]=primeira_string[0];
        int pos_espaco=0;
        contador=0;
        for (int j=0;primeira_string[j]!=0;j++) {
            if (primeira_string[j]==' '&&isalpha((unsigned char)primeira_string[j+1])) {
                pos_espaco=j;
                break;

            }
        }
        for (int k=0;primeira_string[k]!=0;k++) {
            if (k<pos_espaco && !isspace((unsigned char)primeira_string[k])) {
                nova_string[contador]=primeira_string[k];
                contador++;


            }
            if (pos_espaco+1+k<tamanho &&isalpha((unsigned char)primeira_string[pos_espaco+1+k])&&!isspace((unsigned char)primeira_string[pos_espaco+1+k])) {
                nova_string[contador]=primeira_string[pos_espaco+1+k];
                contador++;

            }



        }






        nova_string[contador]='\0';
        printf("%s\n",nova_string);

    }
    return 0;




}
