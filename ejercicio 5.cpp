#include <cstdio>

int main() {

    // Contadores de categorías
    int categoriaA = 0;
    int categoriaB = 0;
    int categoriaC = 0;
    int categoriaD = 0;

    // Variables
    float peso, talla;

    // Bucle para 15 alumnos
    for (int i = 0; i < 15; i++) {

        printf("\nAlumno %d\n", i + 1);

        // Entrada de datos
        printf("Ingrese el peso (kg): ");
        scanf("%f", &peso);

        printf("Ingrese la talla (m): ");
        scanf("%f", &talla);

        // Clasificación
        if (peso < 40.0 && talla < 1.55) {

            categoriaA++;
        }
        else if (peso >= 40.0 && peso <= 50.0 &&
                 talla >= 1.55 && talla <= 1.65) {

            categoriaB++;
        }
        else if (peso > 50.0 && peso < 60.0 &&
                 talla >= 1.65 && talla <= 1.70) {

            categoriaC++;
        }
        else if (peso >= 60.0 && talla > 1.70) {

            categoriaD++;
        }
    }

    // Mostrar resultados
    printf("\n===== RESULTADOS =====\n");

    printf("Categoria A: %d alumnos\n", categoriaA);
    printf("Categoria B: %d alumnos\n", categoriaB);
    printf("Categoria C: %d alumnos\n", categoriaC);
    printf("Categoria D: %d alumnos\n", categoriaD);

    return 0;
}