#include <stdio.h>

void double_all(int a[],int n){
    for (int i =0;i<n;i++) {
        a[i]=a[i]*2;
    }
}
int main(void){
    int cost[]={10,25,30};
    double_all(cost,3);
    printf("%d %d %d\n",cost[0],cost[1],cost[2]);

    return 0;   
}
