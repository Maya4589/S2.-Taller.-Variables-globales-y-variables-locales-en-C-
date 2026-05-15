#include <cstdio>

int main() {
    char vocales[100];
    char consonantes[100];
    char letra;

    int i = 0; // índice vocales
    int j = 0; // índice consonantes

    printf("Ingrese caracteres (x o X para terminar):\n");

    do {
        scanf(" %c", &letra);

        // Condición de salida
        if (letra == 'x' || letra == 'X') {
            break;
        }

        // Verificar vocales
        if (letra == 'a' || letra == 'A' ||
            letra == 'e' || letra == 'E' ||
            letra == 'i' || letra == 'I' ||
            letra == 'o' || letra == 'O' ||
            letra == 'u' || letra == 'U') {

            vocales[i] = letra;
            i++;
        }

        // Verificar consonantes
        else if ((letra >= 'a' && letra <= 'z') ||
                 (letra >= 'A' && letra <= 'Z')) {

            consonantes[j] = letra;
            j++;
        }

    } while (true);

    // Mostrar vocales
    printf("\nVocales almacenadas: ");
    for (int k = 0; k < i; k++) {
        printf("%c ", vocales[k]);
    }

    // Mostrar consonantes
    printf("\nConsonantes almacenadas: ");
    for (int k = 0; k < j; k++) {
        printf("%c ", consonantes[k]);
    }

    printf("\n");

    return 0;
}