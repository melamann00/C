#include "stdio.h"
int main(){
    int n, liczba, licznik=0;
    printf("Wprowadź ilość liczb do wczytania: ");
    scanf("%d", &n);
    for (int i=0; i<n; i++){
        printf("Wprowadź liczbę: ");
        scanf("%d", &liczba);
        if (liczba%2==0){
            licznik++;
        }
    }
    printf("Wprowadzono %d liczb parzystych z %d wprowadzonych\n", licznik, n);
}