#include <stdio.h>
#include <stdlib.h>
//investigar inicializacion der arreglos recorrido de arreglos extraccion de datos de arreglos y modificacion de arreglos
int main() {
    int a[6] = {2, 3, 1, 0, 2, 2};
    int suma = 0;
    float promedio;
    int opcion; 
    int partido;
    int partidos[6] = {1, 2, 3, 4, 5, 6};
    do {
        printf("Menu\n");
        printf("1. Ver todos los partidos\n");
        printf("2. Ver un partido en particular\n");
        printf("3. Modificar todos los resultados\n");
        printf("4. Modificar un solo resultado\n");
        printf("5. Ver promedio de goles\n");
        printf("6. Salir\n");
        printf("Elige una opcion: ");
        scanf("%d", &opcion);
        switch (opcion) {
            case 1:
                printf("\nResultados de todos los partidos:\n");
                for (int i = 0; i < 6; i++) {
                    printf("Partido %d: %d goles\n", partidos[i], a[i]);
                }
                break;
            case 2:
                printf("\n¿Quu partido quieres ver? (1 - 6): ");
                scanf("%d", &partido);
                if (partido >= 1 && partido <= 6) {
                    printf("El resultado del partido %d fue: %d goles\n", 
                           partidos[partido - 1], a[partido - 1]);
                } else {
                    printf("Partido no valido.\n");
                }
                break;
            case 3:
                printf("\nModificando todos los resultados:\n");
                for (int i = 0; i < 6; i++) {
                    printf("Nuevo resultado para el partido %d: ", partidos[i]);
                    scanf("%d", &a[i]);
                }
                printf("Todos los resultados han sido actualizados.\n");
                break;
            case 4:
                printf("\n¿Quu partido quieres modificar? (1 - 6): ");
                scanf("%d", &partido);
                if (partido >= 1 && partido <= 6) {
                    printf("Nuevo resultado para el partido %d: ", partidos[partido - 1]);
                    scanf("%d", &a[partido - 1]);
                    printf("Resultado actualizado.\n");
                } else {
                    printf("Partido no válido.\n");
                }
                break;
            case 5:
                suma = 0;
                for (int i = 0; i < 6; i++) suma += a[i];
                promedio = (float)suma / 6;
                printf("\nPromedio de goles: %.2f\n", promedio);
                break;
            case 6:
                printf("Bye\n");
                break;
            default:
                printf("Opcion no valida.\n");
        }
    } while (opcion != 6);
    return 0;
}
