#include <stdio.h>
int calls=0;
int fib(int n){
    calls++;
    if (n<2) return n;
    return fib(n-1) + fib(n-2);
}


int main(void){
    printf("a fib é %d\n",fib(20));
    printf("numero de chamadas recursivas:%d\n",calls);
    calls=0;
    
    printf("a fib é %d\n",fib(25));
    printf("numero de chamadas recursivas:%d\n",calls);
    
    
}
