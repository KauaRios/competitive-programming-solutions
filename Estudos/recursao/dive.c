#include <stdio.h>
void dive(int depth){
    printf("Entra %d\n",depth);
    if (depth<3)dive(depth+1); 
    printf("Sai %d\n",depth); //uma pilha basicamente ultimo a entrar primeiro a sair
}



int main(void){
    dive(1);
}
