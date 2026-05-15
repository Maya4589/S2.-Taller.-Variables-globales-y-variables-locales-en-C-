
#include <cstdio>

int main() {

    const int NUM_EMPLEADOS = 20;

    double salariosNetos[NUM_EMPLEADOS];

    double horas, tarifa;
    double salarioBrutoSemanal;
    double salarioMensual;
    double impuestoMensual;
    double salarioNetoSemanal;
    double horasExtra;

    // Entrada de datos y cálculo
    for (int i = 0; i < NUM_EMPLEADOS; i++) {

        printf("\nEmpleado %d\n", i + 1);

        printf("Ingrese las horas trabajadas: ");
        scanf("%lf", &horas);

        printf("Ingrese la tarifa por hora: ");
        scanf("%lf", &tarifa);

        // Calcular salario bruto semanal
        if (horas <= 35) {
            salarioBrutoSemanal = horas * tarifa;
        }
        else {
            horasExtra = horas - 35;

            salarioBrutoSemanal =
                (35 * tarifa) +
                (horasExtra * tarifa * 1.5);
        }

        // Calcular salario mensual estimado
        salarioMensual = salarioBrutoSemanal * 4;

        // Calcular impuestos
        impuestoMensual = 0;

        if (salarioMensual <= 850000) {
            impuestoMensual = 0;
        }
        else if (salarioMensual <= 1050000) {

            impuestoMensual =
                (salarioMensual - 850000) * 0.20;
        }
        else {

            impuestoMensual =
                (200000 * 0.20) +
                ((salarioMensual - 1050000) * 0.30);
        }

        // Calcular salario neto semanal
        salarioNetoSemanal =
            salarioBrutoSemanal - (impuestoMensual / 4);

        // Guardar en el arreglo
        salariosNetos[i] = salarioNetoSemanal;
    }

    // Mostrar salarios netos
    printf("\n===== SALARIOS NETOS =====\n");

    for (int i = 0; i < NUM_EMPLEADOS; i++) {

        printf("Empleado %d: %.2lf\n",
               i + 1,
               salariosNetos[i]);
    }

    return 0;
}