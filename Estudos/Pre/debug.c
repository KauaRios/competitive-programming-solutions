#include <stdio.h>

int main(void){ int total=0;
    for (int i=1; i<=3; i++) {
        total+=i*10;
#ifdef DEBUG
        printf("[debug]i=%d\n total %d\n",i,total);
#endif
    }
    printf("Total:%d\n",total);
    return 0;
}
