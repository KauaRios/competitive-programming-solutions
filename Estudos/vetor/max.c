#include <stdio.h>


int main(void){
    int temps[]={12,15,9,14,18,21,17,16};
    int n=sizeof(temps)/sizeof(temps[0]);
    int max=temps[0];
    for (int i=1;i<n;i++) {
        if (temps[i]>max) {
            max=temps[i];
        }

    }
    printf("Dias:%d,máximo:%d",n,max);


}
