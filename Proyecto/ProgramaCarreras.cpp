#include <stdio.h>
int c;

void riesgo(int est);

int main(){
    int cod=0, est=0;
    for(c=0; c<=20; c++){
        printf("Ingrese codigo de carrera");
        scanf("%d", &cod);
        printf("Ingrese cantida de alumnos");
        riesgo(est);
    }
    return 0;
}