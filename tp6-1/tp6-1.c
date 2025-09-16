#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>


void affiche_tableau(int tab[], int taille){
	for (int i = 0; i < taille; i++){
		printf("%d", tab[i]);
		printf(" ");
	}
	printf("\n");
}

void saisir_valeurs(int tab[], int taille){
	for (int i = 0; i < taille; i++){
		printf("saisir valeur : ");
		scanf("%d", &tab[i]);
	}
	printf("\n");
	
}

void remplit_aleatoirement(int tab[], int taille){
	for (int i = 0; i < taille; i++){
		tab[i] = (rand() %10000 + 1);
		printf("%d", tab[i]);
		printf(" ");
	}
	printf("\n");
}

int plus_grande_valeur(int tab[], int taille){
	int max = 0;
	for (int i = 0; i < taille; i++){
		if (tab[i] > max){
			max = tab[i];
		}
	}
	printf("%d", max);
	printf("\n");
	return 0;
}

void affiche_valeur_dans_tableau(int tab[], int taille, int n){
	for (int i = 0; i < taille; i++){
		printf("%d", tab[i]);
		printf(" ");
		if (n == tab[i]){
			printf(",(%d est dans le tableau) ", n);
		}
	}
	printf("\n");
}

void nb_element(int tab[], int taille){
	int nb = 0;
	for (int i = 0; i < taille; i++){
		if (tab[i] >= 10){
			nb = nb + 1;
		}
	}
	printf("%d", nb);
	printf("\n");
}

int affiche_croissant(int tab[], int taille){
	for (int i = 0; i < taille; i++){
		if (tab[i] < tab[i+1]){
			return 0;
		}
	}
	printf("\n");
	return 1;
}

int affiche_somme(int tab[], int taille){
	int somme = 0;
	for (int i = 0; i < taille; i++){
		somme = somme + tab[i];
	}
	return somme;srand( time( NULL ));
	printf("\n");
	return 0;
	
}

void triangle_pascal(int n){
	for (int i = 0; i<n; i++){
		for (int j = 0; j<n; j++){
			if ( i==0 || j==0 )
                p = 1;
            else
               p = p*(i-j+1)/j;
            printf("% 4d",p);
        }
        printf("\n");
    }
}


int main() {
	//srand( time( NULL ));
	//int tab[] = {2,4,5,67,1,0,82};
	//int taille = 7;

	//saisir_valeurs(tab, taille);
	
	//affiche_tableau(tab, 7);
	
	//remplit_aleatoirement(tab, 7);
	
	//plus_grande_valeur(tab, 7);
	
	//affiche_valeur_dans_tableau(tab, 7, 82);
	
	//nb_element(tab,7);
	
	//printf("%d",affiche_croissant(tab, 7));
	//printf("\n");
	
	//printf("%d",affiche_somme(tab, 7));
	//printf("\n");
	
	triangle_pascal(2);
	
	return 0;
}
