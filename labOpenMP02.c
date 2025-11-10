/**********************************
* Pontificia Universidad Javeriana
* Autor: María Fernanda Velandia Gracia
* Materia: Sistemas Operativos
* Docente: J. Corredor
* Tema:Introducción a OpenMP
* Descripción:
* 	-Uso de argumentos y funciones de OPenMp para fijar el número de hilos deseados
***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main(int argc, char *argv[]){

	/*Validación argumentos*/
	if (argc !=2){
	  printf("Error: \nt$./ejecutablenumHilos\n");
	  exit(0);
	}
	
	/*Conversión del argumento a entero*/
	int numHilos = (int) atoi(argv[1]);
	
	/*Máximo de núcleos disponibles*/
	int maxCores = omp_get_max_threads();
	printf("Número máximo de Hilos del SO: %d \n", maxCores);
	
	/*Se fija el número de hilos deseado:numHilos*/
	omp_set_num_threads(numHilos);
	printf("Número hilos fijados: %d \n", numHilos);
	
	/*Región Paralela por OMP*/
	#pragma omp parallel
	{
	  printf("Hilo ID en Región Paralela: %d \n", omp_get_thread_num());

	}
	return 0;
}
