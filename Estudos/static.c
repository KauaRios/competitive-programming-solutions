#include <stdio.h>
void visit(void){
    static int nextid=0;
    nextid++;
    printf("Visita %d\n",nextid);
}
int main(void){
    visit(); 
    visit();
    visit(); 
}
