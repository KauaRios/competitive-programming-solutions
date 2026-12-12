#include <stdio.h>
#define SQUARE(x) ((x)*(x))
#define MAX(a,b) ((a)>(b) ? (a):(b))

int main(void){
    printf("SQUARE (2+3)=%d\n",SQUARE(2+3));
    printf("100/ SQUARE (5)=%d\n",100/SQUARE(5));
    printf("MAX(7,12)=%d\n",MAX(7,12));
}

