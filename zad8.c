#include "stdio.h"
void wysw_rownanie(float a, float b, float c){
    if (a!=0) printf("%.2fx^2", a);
    if (b>0) printf(" + %.2fx", b);
    if (c>0) printf(" + %.2f", c);
    else printf(" - %.2f", c);
}
int main(){
    wysw_rownanie(-1,-1,-1);
}
