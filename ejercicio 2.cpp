#include <cstdio>

int main() {
    int numero;

    // Contadores
    int total = 0;
    int menores25 = 0;
    int mayores75 = 0;
    int entre25y75 = 0;

    printf("Ingrese numeros enteros (un numero negativo para terminar):\n");

    do {
        scanf("%d", &numero);

        // Verificar si es negativo
        if (numero < 0) {
            break;
        }

        // Contador total
        total++;

        // Clasificación
        if (numero < 25) {
            menores25++;
        }
        else if (numero > 75) {
            mayores75++;
        }
        else {
            entre25y75++;
        }

    } while (true);

    // Mostrar resultados
    printf("\nRESULTADOS\n");
    printf("Total de numeros leidos: %d\n", total);
    printf("Numeros menores a 25: %d\n", menores25);
    printf("Numeros entre 25 y 75: %d\n", entre25y75);
    printf("Numeros mayores a 75: %d\n", mayores75);

    return 0;
}