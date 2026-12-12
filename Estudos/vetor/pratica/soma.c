#include <stdio.h>

int main(void){
    int soma=0;
    int vec[6]={7,3,5,8,9,9};
    int n=sizeof(vec)/sizeof(vec[0]);
    for (int i =0;i<n;i++) {
        soma+=vec[i];
    }
    printf("%d",soma);
    return 0;

}
