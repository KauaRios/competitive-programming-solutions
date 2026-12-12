#include <stdio.h>
#include <string.h>

#define TAG 20
#define MAX 1001
#define CHARACTERES 51

void trocar(char caracteres[CHARACTERES],char valor[MAX],char tag[TAG],char novo[CHARACTERES]){
    int dentro_tag=0;
    int tam_tag=strlen(tag);
    int tam_valor=strlen(valor);
    int j=0;
    for (int i=0;caracteres[i]!='\0';) {
        if (caracteres[i]=='<') {
            dentro_tag=1;
            novo[j++]=caracteres[i++];

        }else if (caracteres[i]=='>') {
            dentro_tag=0;
            novo[j++]=caracteres[i++];

        }else if (dentro_tag==1 && strncasecmp(&caracteres[i],tag,tam_tag)==0) {
            for (int k=0;k<tam_valor;k++) {
                novo[j++]=valor[k];

            }
            i+=tam_tag;
        }else {
            novo[j++]=caracteres[i++];

        }

    }
    novo[j]='\0';
}

int main(void){
    char nova_string[CHARACTERES];
    char tag[TAG];
    char valor[MAX];
    char caracteres[CHARACTERES];

    while (scanf("%s", tag) != EOF) {
        scanf("%s", valor);
        scanf(" %[^\n]", caracteres); 
        trocar(caracteres, valor, tag, nova_string);
        printf("%s\n", nova_string);
    }

    return 0;
}
