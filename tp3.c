#include<stdio.h>

/* Este programa tiene como objetivo el calculo de indice de masa muscular del usuario
 * Primero pide los datos necesarios: masa y altura (validadas para que sean positivas)
 * Luego realiza el calculo de indice de masa corporal, guardandolo en una variable aparte
 * Por ultimo muetra los resultados en pantalla, además de dar una tabla de valores como referencia
 */

int main(void){
    float peso, altura, indice_masa_corporal;

    printf("BMI\n\n");

    // Validación del peso (no se permiten números negativos ni cero)
    do {
        printf("Ingrese su peso en kg:\n");
        scanf("%f", &peso);
        if (peso <= 0) {
            printf("Error: El peso no puede ser un numero negativo ni cero. Intente de nuevo.\n\n");
        }
    } while (peso <= 0);

    // Validación de la altura (no se permiten números negativos ni cero)
    do {
        printf("Ingrese su altura en metros:\n");
        scanf("%f", &altura);
        if (altura <= 0) {
            printf("Error: La altura no puede ser un numero negativo ni cero. Intente de nuevo.\n\n");
        }
    } while (altura <= 0);

    // Cálculo del IMC
    // Nota: Se corrigió ligeramente la asignación (altura * altura) para no alterar permanentemente la variable original de forma confusa.
    indice_masa_corporal = peso / (altura * altura);

    printf("Su indice de masa corporal es:%.1f\n\n", indice_masa_corporal);
    printf("Use como referencia la siguiente tabla:\n\n");

    printf("Indice\t\t|\tCondicion\n");
    printf("----------------------\n");
    printf("<18.5\t\t|\tBajo Peso\n");
    printf("18.5 a 24.9\t|\tNormal\n");
    printf("25.0 a 29.9\t|\tSobrepeso\n");
    printf(">=30\t\t|\tObesidad\n");

    // Limpieza del buffer y retención del programa
    fflush(stdin); 
    getchar();

    return 0;
}

// Link del repositorio: https://github.com/DevsMatias/tp_3