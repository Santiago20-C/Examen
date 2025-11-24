#ifndef VENTAS_H
#define VENTAS_H
float totalVentas(float ventas[], int dias);
float promedioVentas(float ventas[], int dias);
float ventaMaxima(float ventas[], int dias);
void calcularEstadisticas(float ventas[], int dias,
  float *total, float *promedio, float *maxima);
#endif