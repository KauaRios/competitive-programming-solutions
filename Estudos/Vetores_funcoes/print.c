#include <stdio.h>

void print_all(int a[], int n){
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    printf("\n");

}

int main(void){
    int marks[]={4,5,6,7,3};
    print_all(marks,5);
    print_all(marks,4);
    return 0;   

}
