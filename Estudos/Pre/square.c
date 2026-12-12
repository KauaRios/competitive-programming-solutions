#include <stdio.h>
#define SQUARE(x) x*x

int main(void){
    printf("SQUARE(5)=%d\n",SQUARE(5));
    printf("SQUARE(2+3)=%d\n",SQUARE(2+3));
    return 0;
}

