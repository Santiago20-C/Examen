#include <stdio.h>
#include "ventas.h"
int main() {
   int dias;
   float ventas[30];
   float total, promedio, maxima;
   printf("REGISTRO DE VENTAS DIARIAS\n");
   do {
       printf("¿Cuántos días desea registrar? (1-30): ");
       scanf("%d", &dias);
       if (dias < 1 || dias > 30) {
           printf("Error: ingrese un número entre 1 y 30.\n");
       }
   } while (dias < 1 || dias > 30);
   printf("\n--- INGRESO DE VENTAS ---\n");
   for (int i = 0; i < dias; i++) {
       printf("Venta del día %d: ", i + 1);
       scanf("%f", &ventas[i]);
   }
   calcularEstadisticas(ventas, dias, &total, &promedio, &maxima);
   printf("\n--- RESULTADOS ---\n");
   printf("Total de ventas: %.2f\n", total);
   printf("Promedio de ventas: %.2f\n", promedio);
   printf("Venta máxima: %.2f\n", maxima);
   return 0;
}