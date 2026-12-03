#include <stdio.h>
#include <math. h>
int c;

void cuadrado(int est);
void riesgo(int est);

int main(){
    int cod=0, est=0;
    for(c=0; c<=20; c++){
        printf("Ingrese codigo de carrera");
        scanf("%d", &cod);
        printf("Ingrese cantida de alumnos");
        riesgo(est);
        cuadrado(est);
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
 void cuadrado(int est){
    float cua=0;
    cua= pow(est, 2);
    printf("El cuadrado de los estudiantes(%d)es:%.0f", est, cua);
 }