#include <stdio.h>
int sum(int a[],int n){
    int s =0;
    for (int i=0;i<n;i++)s+=a[i]; 
    return s;

}

int main(void){
    int km[]={3,5,2,4,6,1,2};
    printf("Semana:%d\n",sum(km,7));
    printf("Tres dias:%d\n",sum(km,3));
}
