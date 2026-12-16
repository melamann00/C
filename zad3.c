#include "stdio.h"
int main(){
    int dzien;
    printf("Podaj numer dnia: ");
    scanf("%d", &dzien);
    switch (dzien) {
        case 1:
            printf("Poniedziałek\n");
            break;
        case 2:
            printf("Wtorek\n");
            break;
        case 3:
            printf("Środa\n");
            break;
        case 4:
            printf("Czwartek\n");
            break;
        case 5:
            printf("Piątek\n");
            break;
        case 6:
            printf("Sobota\n");
            break;
        case 7:
            printf("Niedziela\n");
            break;
        default:
            printf("Podano złą wartość\n");
    }
    return 0;
}