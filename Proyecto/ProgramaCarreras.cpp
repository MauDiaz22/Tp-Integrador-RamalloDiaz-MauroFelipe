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
 void riesgo (int est){
    if (est > 30){
        printf("Carrera Sin riesgo");
    }
    else{
        if (est < 10)
        printf("Cerrar carrera");
        else 
        printf("Prestar atencion a Carrera");
    }
 }