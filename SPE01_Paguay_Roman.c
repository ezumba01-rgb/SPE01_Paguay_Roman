#include <stdio.h> //Para usar printf
#include <stdlib.h>  ///Para usar atoi, exit
#include <signal.h>  ///Para usar  las señales cpmo signal, SIGALRM
#include <unistd.h>  //Para usar alarm, pause

volatile sig_atomic_t tiempo=0; //variable para el tiempo del manejador (global)

void mi_manejador(int s){
	(void)s; //Evitamos la advertencia de parametro no usado al compilar

	if(tiempo>0){
	printf("Faltan %d segundos...\n", tiempo);
	tiempo--; //Para ir restando segundo a segundo
	alarm(1); //Alarma que dura un segundo 
	}else{ printf("BOOM\n");
	exit(0); // Para terminar el programa
	}

}



//Programa y lectura de argumentos

int main(int argc, char *argv[]){


//Validación de entrada del usuario 

if(argc !=2){

	printf("Uso correcto: %s <segundos>\n", argv[0]);
	return 1; //Termina y avisa que existió error
}


//Para comvertir el texto a numero entero
tiempo= atoi(argv[1]);

//Validacion de tiempo positivo 

 if(tiempo<=0){
        printf("Ocurrió un error, por favor ingrese un número válido\n");
	return 1;
        }

//Enlazar la señal a la funcion de mi_manejador
signal(SIGALRM, mi_manejador);

alarm(1); //Primer cronometro de 1 segundo en segundo plano


//pause() duerme al proceso, cada 1 segundo SIGALRM lo despierta y ejecuta la funcion mi_maneajdor
//el while siguiente lo vuelve a dormir hasta que la función haga exit
while(1){pause();}

return 0;

}
