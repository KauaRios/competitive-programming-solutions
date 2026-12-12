#include <stdio.h>


int main(void){
    int temps[7]={12,15,9,14,18,21,27};
    printf("Segunda:%d\n",temps[0]);
    printf("Domingo:%d\n",temps[6]);
    temps[2]=11;
    printf("Quarda:%d\n",temps[2]);
    return 0;

}
