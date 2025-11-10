/**********************************
* Pontificia Universidad Javeriana
* Autor: María Fernanda Velandia Gracia
* Materia: Sistemas Operativos
* Docente: J. Corredor
* Tema:Introducción a OpenMP
* Descripción:
* 	-Uso de la directiva y funciónpara hacer uso de OpenMP
***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main(int argc, char *argv[]){

	/*Número máximo de hilos*/
	int maxCores = omp_get_max_threads();
	
	/*Imprime el número máximo de hilos*/
	printf("Número máximo de Hilos del SO: %d \n", maxCores);
	
	/*Región Paralela por OMP*/
	#pragma omp parallel
	{ 
	  printf("Hilo ID en Región Paralela: %d \n", omp_get_thread_num());

	}
	return 0;
}
