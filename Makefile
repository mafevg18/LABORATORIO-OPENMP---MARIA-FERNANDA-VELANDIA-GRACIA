###########################3
# Pontificia Universidad Javeriana
# Autor: María Fernanda Velandia Gracia
# Materia: Sistemas Operativos
#Fichero: Automatización de Compilación
####################################

GCC = gcc
FLAGS = -lm  -fopenmp

PROGRAMAS = labOpenMP01 labOpenMP02 labOpenMP03 labOpenMP04 labOpenMP05 labOpenMP06

labOpenMP01:
	$(GCC) $@.c -o $@ $(FLAGS)

labOpenMP02:
	$(GCC) $@.c -o $@ $(FLAGS)

labOpenMP03:
	$(GCC) $@.c -o $@ $(FLAGS)

labOpenMP04:
	$(GCC) $@.c -o $@ $(FLAGS)

labOpenMP05:
	$(GCC) $@.c -o $@ $(FLAGS)

labOpenMP06:
	$(GCC) $@.c -o $@ $(FLAGS)

clean:
	$(RM) $(PROGRAMAS)

