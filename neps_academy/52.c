#include <stdio.h>
#include <stdbool.h>


int main(void){
    bool lampada_A=false;
    bool lampada_B=false;
    int N;
    int i1;
    scanf("%d",&N);
    for (int i =0;i<N;i++) {
        scanf("%d",&i1);
        if (i1==1) {
            if (lampada_A==false) {
                lampada_A=true;
            
            }else {
                lampada_A=false;
            }

        }else if (i1==2) {
            if (lampada_A==true) {
                lampada_A=false;
            }else {
                lampada_A=true;
            }if (lampada_B==true) {
                lampada_B=false;

            } else {
                lampada_B=true;
            }  

        }



    }
    if (lampada_A==true) {
        printf("%d\n",1);

    }else {
        printf("%d\n",0);
    }


    if (lampada_B==true) {
        printf("%d\n",1);

    }else {
        printf("%d\n",0);
    }





    return 0;



}
