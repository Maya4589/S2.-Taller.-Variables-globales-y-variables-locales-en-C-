#include <cstdio>

int main() {
    int numero;

    do {
        printf("\nIngrese un numero del 1 al 12 (0 para salir): ");
        scanf("%d", &numero);

        switch (numero) {

            case 1:
                printf("Enero\n");
                break;

            case 2:
                printf("Febrero\n");
                break;

            case 3:
                printf("Marzo\n");
                break;

            case 4:
                printf("Abril\n");
                break;

            case 5:
                printf("Mayo\n");
                break;

            case 6:
                printf("Junio\n");
                break;

            case 7:
                printf("Julio\n");
                break;

            case 8:
                printf("Agosto\n");
                break;

            case 9:
                printf("Septiembre\n");
                break;

            case 10:
                printf("Octubre\n");
                break;

            case 11:
                printf("Noviembre\n");
                break;

            case 12:
                printf("Diciembre\n");
                break;

            case 0:
                printf("Programa finalizado.\n");
                break;

            default:
                printf("Error: El numero debe estar entre 1 y 12.\n");
        }

    } while (numero != 0);

    return 0;
}