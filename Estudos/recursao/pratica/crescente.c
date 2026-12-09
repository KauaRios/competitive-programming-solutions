#include <stdio.h>

void cres(int n){
    if (n==0) return ;
    cres(n-1);
    printf("%d ",n);

}

int main(void){
    cres(5);
}

