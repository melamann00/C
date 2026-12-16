#include <stdio.h>
int main(){
    float a,b;
    printf("Wprowadź współrzędne x i y: ");
    scanf("%f%f", &a, &b);
    if (a>0){
        if (b>0){
            printf("Ćwiartki 4, 1 i 2\n");
        }else if (b<0){
            printf("Ćwiartki 3, 2 i 1\n");
        }else{
            printf("Ćwiartki 3 i 1\n");
        }
    }else if(a<0){
        if (b>0){
            printf("Ćwiartki 4, 1 i 2\n");
        }else if (b<0){
            printf("Ćwiartki 3, 2 i 4\n");
        }else{
            printf("Ćwiartki 2 i 4\n");
        }
    }else{
        if (b>0){
            printf("Ćwiartki 4 i 1\n");
        }else if (b<0){
            printf("Ćwiartki 3 i 2\n");
        }else{
            printf("Oś pokrywa się z osią X\n");
        }
    }
    return 0;
}