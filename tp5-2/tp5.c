#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
#include "canvas.h"

void damier(){

     // creation d'un canvas. Chaque case du canvas alloué
     // contient des espaces ' '
    canvas c=create_canvas(8);

    // Quelques cases du canvas sont affectées avec des caractères
	for (int i = 0; i<8; i++){
		for (int j = 0; j<8; j++){
			if ((i+j)%2 == 1){
				set(c, i, j,'X');
			}
	     }
	}
    
    // le canvas est affiché à l'écran
    plot(c);
}

void damier64(){

     // creation d'un canvas. Chaque case du canvas alloué
     // contient des espaces ' '
    canvas c=create_canvas(65);

    // Quelques cases du canvas sont affectées avec des caractères
	for (int i = 0; i<65; i++){
		for (int j = 0; j<65; j++){
			if ((i+j)%2 == 1){
				set(c, i, j,'X');
			}
	     }
	}
    
    // le canvas est affiché à l'écran
    plot(c);
}

void diagonale(){

     // creation d'un canvas. Chaque case du canvas alloué
     // contient des espaces ' '
    canvas c=create_canvas(8);

    // Quelques cases du canvas sont affectées avec des caractères
	for (int i = 0; i<8; i++){
		for (int j = 0; j<8; j++){
			if (i==j){
				set(c, i, j,'X');
			}
	     }
	}
    
    // le canvas est affiché à l'écran
    plot(c);
}

void deuxieme_diagonale(){

     // creation d'un canvas. Chaque case du canvas alloué
     // contient des espaces ' '
    canvas c=create_canvas(8);

    // Quelques cases du canvas sont affectées avec des caractères
	for (int i = 0; i<8; i++){
		for (int j = 0; j<8; j++){
			if (i+j==7){
				set(c, i, j,'X');
			}
	     }
	}
    
    // le canvas est affiché à l'écran
    plot(c);
}

void un_carre(canvas c, int cote, int column, int line){
	for (int i = 0; i<5; i++){
		for (int j = 0; j<5; j++){
			if (i==(j+i) || j==(j+i) || i==(j+3) || j==(4) || i==(4) ){
				set(c, i, j,'X');		
			}
		}
	
	}
}

void affiche_carre(){
	canvas c=create_canvas(8);
	un_carre(c, 0, 0, 5);
	plot(c);
	
}


void grand_carre(canvas c, int cote, int column, int line){
	for (int i = cote; i<16; i++){
		for (int j = column; j<16; j++){
			if (i==(j+i) || i==0 || i==15 || j==15){
				set(c, i, j,'X');
			}
		}
	}	
}

void affiche_grand_carre(){
	canvas c=create_canvas(16);
	grand_carre(c, 0, 0, 16);
	grand_carre(c, 2, 2, 12);
	plot(c);
	
}


int main(){
    //damier();
    //damier64();
    //diagonale();
    //deuxieme_diagonale();
    //affiche_carre();
    printf("\n");
    affiche_grand_carre();
    printf("\n");
}
