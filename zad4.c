#include "stdio.h"
int main(){
    int liczba, suma=0, licznik=1;
    printf("Wprowadź liczbę: ");
    scanf("%d", &liczba);
    suma+=liczba;
    while(suma<100){
        printf("Podaj kolejną liczbę: ");
        scanf("%d", &liczba);
        suma+=liczba;
        licznik++;
    }
    printf("Wprowadzono %d liczb", licznik);
}