#include <stdio.h>

int main(void){
    int vec_temp[4]={8,4,5,7};
    int n=sizeof(vec_temp)/sizeof(vec_temp[0]);
    int min=vec_temp[0];
    for (int i=1;i<n;i++) {
        if (vec_temp[i]<min) {
            min=vec_temp[i];
        }


    }
    printf("O minimo entre os numeros e:%d",min);
    return 0;
}

