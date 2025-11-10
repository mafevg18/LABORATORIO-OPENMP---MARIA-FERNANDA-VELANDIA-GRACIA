/**********************************
* Pontificia Universidad Javeriana
* Autor: María Fernanda Velandia Gracia
* Materia: Sistemas Operativos
* Docente: J. Corredor
* Tema:Introducción a OpenMP
* Descripción:
* 	-Uso de la directiva y función para hacer uso de OpenMP
* 	paralelismo para el cálculo de la función SENO
***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <omp.h>
#include <math.h>

/*Obtener el mínimo entre dos valores*/
#define MIN(x,y) (((x) < (y)) ? (x) : (y))

/*Se implementa la función de sumatoria*/
double fsum(int i){
	int j, start = i *(i + 1)/2, finish = start + i;
	double valorSum = 0;
	
	/*Calcula la sumatoria de los senos dentro del rango*/
	for(j = start; j < finish; j++){
	   valorSum += sin(j);
	}
	return valorSum;
}

int main(int argc, char *argv[]){
	double resSumatoria = 0;
	int rep = 30000;
	
	
	/*Región Paralela por OMP*/
	#pragma omp parallel
	{
	
	/*Obtiene el número total de hilos*/
	int threads =omp_get_num_threads();
	
	/*Región solo para el hilo maestro*/
	#pragma omp master
	printf("Número de Hilos: %d \n", threads);
	
	/*Bucle con reducción*/
	#pragma omp for reduction(+: resSumatoria)
	for(int i = 0; i<= rep; i++){
	   resSumatoria += fsum(i);
	}
	
	}
	
	/*Imprime el resultado final de la sumatoria*/
	printf("Resultado Sumatoria función SENO: %0.2f \n", resSumatoria);
	return 0;
}
