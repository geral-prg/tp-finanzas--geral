#ifndef DECLARACIONES_H_INCLUDED
#define DECLARACIONES_H_INCLUDED

float paritarias (float sueldo,int mes);
float aguinaldo (float sueldo, int mes);
float aplicarInflacion(float gasto, float inflacion);
float gastosFijos(float alquiler, float transporte, float alimentos,float servicios);
void menuPrincipal();
void datosJugador (string &nombre, int &meses);
float distribucion (float dispo, float fondo, float inversion);
float cargaInversion (int opcion);
float calcularInversion(float inversion, float fondo,float dispo,float para_inversion,float para_fondo);

#endif // DECLARACIONES_H_INCLUDED
