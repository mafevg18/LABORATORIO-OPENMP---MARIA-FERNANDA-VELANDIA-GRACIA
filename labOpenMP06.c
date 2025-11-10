/**********************************
* Pontificia Universidad Javeriana
* Autor: María Fernanda Velandia Gracia
* Materia: Sistemas Operativos
* Docente: J. Corredor
* Tema:Introducción a OpenMP
* Descripción:
* 	-Uso de la directiva y función para hacer uso de OpenMP
* 	paralelismo para el cálculo de la función SENO con tiempo de ejecución
***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <omp.h>
#include <math.h>
#include <sys/time.h>

/*Obtener el mínimo entre dos valores*/
#define MIN(x,y) (((x) < (y)) ? (x) : (y))

/*Variables para medir tiempo*/
struct timeval inicio, fin;

void InicioMuestra(){
	gettimeofday(&inicio, (void*)0);
}

void FinMuestra(){
	gettimeofday(&fin, (void*)0);
	fin.tv_usec -= inicio.tv_usec;
	fin.tv_sec -= inicio.tv_sec;
	double tiempo = (double) (fin.tv_sec*1000000 + fin.tv_usec);
	printf("%9.0f microSeg\n", tiempo);
}
/*Se implementa la función de sumatoria*/
double f(int i){
	int j, start = i *(i + 1)/2, finish = start + i;
	double valorSum = 0;
	
	/*Calcula la sumatoria de los senos dentro del rango*/
	for(j = start; j < finish; j++){
	   valorSum += sin(j);
	}
	return valorSum;
}

int main(int argc, char *argv[]){
	/*Verificación de argumentos*/
	if(argc != 3){
		printf("Error: \n\t$ejecutable NumHilos\n");
		exit(0);
	}
	/*Conversión de parámetros*/
	int numHilos = (int)atoi(argv[1]);
	int numRep = (int)atoi(argv[2]);
	double sum = 0;
	int i;
	
	/*Configura el número de hilos a usar*/
	omp_set_num_threads(numHilos);
	
	/*Inicia a medir el tiempo*/
	InicioMuestra();
	
	/*Región Paralela por OMP*/
	#pragma omp parallel
	{
	
	/*Región solo para el hilo maestro*/
	#pragma omp master
	printf("Número de Hilos: %d \n", numHilos);
	
	/*Bucle con reducción*/
	#pragma omp for reduction(+: sum)
	for(int i = 0; i<= numRep; i++){
	   sum += f(i);
	}
	
	}
	/*Finaliza la toma del tiempo*/
	FinMuestra();
	
	/*Imprime el resultado final de la sumatoria*/
	printf("Resultado Sumatoria función SENO: %0.2f \n", sum);
	return 0;
}
