#include<stdio.h>

/*  Este programa tiene como objetivo el calculo de indice de masa muscular del usuario
 *  Primero pide los datos necesarios: masa y altura
 *  Luego realiza el calculo de indice de masa corporal, guardandolo en una variable aparte
 *  Por ultimo muetra los resultados en pantalla, además de dar una tabla de valores como referencia
 */

int main(void){
    float peso, altura, indice_masa_corporal;

    printf("BMI\n\n");

    printf("Ingrese su peso en kg:\n");
    scanf("%f", &peso);
    printf("Ingrese su altura en metros:\n");
    scanf("%f", &altura);

    indice_masa_corporal = peso/(altura *= altura);

    printf("Su indice de masa corporal es:%.1f\n\n", indice_masa_corporal);
    printf("Use como referencia la siguiente tabla:\n\n");

    printf("Indice\t\t|\tCondicion\n");
    printf("----------------------\n");
    printf("\f<18.5\t\t|\tBajo Peso\n");
    printf("\f18.5 a 24.9\t|\tNormal\n");
    printf("\f25.0 a 29.9\t|\tSobrepeso\n");
    printf("\f>=30\t\t|\tObesidad\n");

    //Esta linea solo retiene el programa hasta que el usuario presione una tecla.
    getchar();

    return 0;
}