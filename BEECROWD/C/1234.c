#include <ctype.h>
#include <stdio.h>
#include<string.h>
#include <stdlib.h>

#define MAX 500

int main(void){
    char sentenca[MAX];
    while (fgets(sentenca,MAX,stdin)!=NULL) {
        int tamanho=strlen(sentenca);
        for (int y=0;y<tamanho;y++) {
            if (isalpha((unsigned char)sentenca[y])) {
                sentenca[y]=toupper((unsigned char)sentenca[y]);
                break;
            }
        }

        for (int i=0;i<tamanho;i++) {
            for (int j=i+1;j<tamanho;j++) {
                if (isalpha((unsigned char)sentenca[j])!=0) {
                    if (isupper((unsigned char )sentenca[i])) {
                        sentenca[j]=tolower((unsigned char)sentenca[j]);
                        break;
                    }else if (islower((unsigned char)sentenca[i])) {
                        sentenca[j]=toupper((unsigned char)sentenca[j]);
                        break;

                    }
                }

            }

        }
        printf("%s",sentenca);


    }

    return 0;
}
