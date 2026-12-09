#include <stdio.h>
#include <stdbool.h>

int main(void){
    int A,B;
    scanf("%d",&A);
    scanf("%d",&B);
    if (B>A) {
        for (int i=A;i<=B;i++) {
            printf("%d ",i );
        }

    } if (B<A) {
        for (int i=B;i<=A;i++) {
            printf("%d ",i);
        }

    }


    return 0;
}

