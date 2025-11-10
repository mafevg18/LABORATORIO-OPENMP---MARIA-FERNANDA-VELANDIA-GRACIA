/**********************************
* Pontificia Universidad Javeriana
* Autor: María Fernanda Velandia Gracia
* Materia: Sistemas Operativos
* Docente: J. Corredor
* Tema:Introducción a OpenMP
* Descripción:
* 	- Uso de OpenMP para ejecutar un bucle paralelo y ver el ámbito de las variables(private)
***********************************************/

#include <stdio.h>
#include <stdlib.h>
#include <omp.h>

int main(int argc, char *argv[]){
	int i;
	const int N = 1000;
	int a = 50;
	int b = 0;

/*Región paralela con directiva for de OpenMP*/	
#pragma omp parallel for private(i,a) lastprivate(b)
	for(i = 0; i < N; i++){
		b = a + i;
	}
	
	/*Imprime los valores finales*/
	printf("a = %d b = %d (Se espera a = 50 b = 1049)\n",a,b);
	return 0;
}
