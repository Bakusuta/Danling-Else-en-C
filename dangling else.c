/*
 ============================================================================
 Name        : dangling.c
 Author      : Omar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	setbuf(stdout, NULL); //permite enviar los datos inmediatamente a la consola sin esperar a que todos los valores se llene, respetando el orden de impresion y lectura
	
	//Inicialización de variables enteras
	int x = 5;
	int y = 8;
	
	//caso a
	if(y == 8){
	if(x == 5){
	puts("@@@@@");
	}
	} else {
	puts("#####");
	}
	puts("$$$$$");
	puts("&&&&&");
	
	puts(" ");
	
	//caso b
	if(y == 8){
	if(x == 5){
	puts("@@@@@");
	}
	} else {
	puts("#####");
	puts("$$$$$");
	puts("&&&&&");
	}
	
	puts(" ");
	
	//caso c
	if(y == 8){
	if(x == 5){
	puts("@@@@@");
	}
	} else {
	puts("#####");
	puts("$$$$$");
	}
	puts("&&&&&");
	
	puts(" ");
	
	//caso d
	y = 7;
	
	if(y == 8){
	if(x == 5){
	puts("@@@@@");
	}
	} else {
	puts("#####");
	puts("$$$$$");
	puts("&&&&&");
	}
	return 1;
}
