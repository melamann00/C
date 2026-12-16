#include "stdio.h"
#include "stdlib.h"
#include "time.h"
int main(){
    srand(time(0));
    int liczba=rand()%20, x, proby=0;
    do{
        printf("Podaj liczbę: ");
        scanf("%d", &x);
        if (x>liczba){
            printf("Za dużo\n");
        }else if(x<liczba){
            printf("Za mało\n");
        }
        proby++;
    }while(liczba!=x);
    printf("Zgadłeś w %d próbach", proby);
}