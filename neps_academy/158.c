#include <stdio.h>


int main(void){
    int N;
    scanf("%d",&N);
     unsigned long long fatorial=1;
    for (int i=1;i<=N;i++) {
        fatorial=fatorial*i;
}
printf("%llu",fatorial);



}
