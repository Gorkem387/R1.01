#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DIML 3
#define DIMC 3

void generer(char grille[DIML][DIMC]){
	for (int i = 0; i < DIML; i++){
		for (int j = 0; j < DIMC; j++){
			if (rand()%2==0){
				grille[i][j] = 'o';
			}else{
				grille[i][j] = ' ';
			}
		}
	}
}

void afficher(char grille[DIML][DIMC]){
	for (int i = 0; i<DIML; i++){
		for (int j = 0; j < DIMC; j++){
			printf("%c", grille[i][j]);
		}
		printf("\n");
	}
}

void nb_vivantes(char grille[DIML][DIMC]){
	int compteur = 0;
	for (int i = 0; i < DIML; i++){
		for (int j = 0; j < DIMC; j++){
			if (grille[i][j] == 'o') {
				compteur++;
			}
		}
	}
	printf("Il y'a %d cellules vivantes\n", compteur);

}

void copie(char grille[DIML][DIMC], char grille2[DIML][DIMC]){
	for (int i = 0; i < DIML; i++){
		for (int j = 0; j < DIMC; j++){
			grille2[i][j] = grille[i][j];		
		}
	}
	printf("grille a été copié dans grille2\n");
}

void suivant(char grille[DIML][DIMC], char grille2[DIML][DIMC]){
	
	
}

int main(){
	srand(time(NULL));
	char grille[DIML][DIMC];
	//char grille2[DIML][DIMC];
	
	generer(grille);
	afficher(grille);
	nb_vivantes(grille);
	//copie(grille,grille2);
	//afficher(grille2);
	
	return 0;
}
