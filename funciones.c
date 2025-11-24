#include "ventas.h"
float totalVentas(float ventas[], int dias) {
   float total = 0;
   for (int i = 0; i < dias; i++) {
       total += ventas[i];
   }
   return total;
}
float promedioVentas(float ventas[], int dias) {
   return totalVentas(ventas, dias) / dias;
}
float ventaMaxima(float ventas[], int dias) {
   float max = ventas[0];
   for (int i = 1; i < dias; i++) {
       if (ventas[i] > max) {
           max = ventas[i];
       }
   }
   return max;
}
void calcularEstadisticas(float ventas[], int dias,
 float *total, float *promedio, float *maxima) {
   *total = totalVentas(ventas, dias);
   *promedio = promedioVentas(ventas, dias);
   *maxima = ventaMaxima(ventas, dias);
}