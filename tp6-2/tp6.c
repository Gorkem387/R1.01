#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int sont_valeurs_positives(int tab[], int taille){
	for (int i = 0; i<taille; i++) {
		if (tab[i]<0){
			return 0;
		}
	}
	return 1;
}

int compte_nombres_avant_moins1(int tab[], int taille){
		for (int i = 0; i<taille; i++) {
		if (tab[i] == -1){
			return taille-1;
		}
	}
	return -1;
}

int demande_joueur(int tas){
	int nb;
	printf("saisir un nombre : ");
	scanf("%d", &nb);
	while (nb < 1 || 3 < nb || tas < nb){
		printf("erreur ! saisir un nombre : ");
		scanf("%d", &nb);
	}
	return nb;
}

void demande_2_joueurs(int tas){
	int joueur = 0;
	while(0 < tas) {
		printf("il reste %d allumettes\n", tas);
		printf("joueur %d\n", joueur + 1);
		tas = tas - demande_joueur(tas);
		joueur = (joueur + 1) % 2;
	}
	if (joueur == 1){
		printf("joueur 1 a gagné\n");
		}
		else 
		{
			printf("joueur 2 a gagné\n");
		}
}


int bot_idiot(int tas){
	int nb;
	nb = (rand() %3 + 1);
	printf("le nombre choisi est : %d\n",nb);
	while (tas > nb){
		nb = (rand() %3 + 1);
		printf("le nombre choisi est : %d\n",nb);
	}
	return nb;
}



int main(){
	srand( time( NULL ));
	//int tab[] = {2,4,5,67,1,0,82};
	
	//printf("%d",sont_valeurs_positives(tab, 7));
	//printf("\n");
	
	//printf("%d",compte_nombres_avant_moins1(tab,7));
	//printf("\n");

	//demande_joueur(20);
	
	//demande_2_joueurs(20);
	
	bot_idiot(20);
	
	return 0;
	
}
