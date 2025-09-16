#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAILLE_MAX_TABLEAU 1000000


void affiche_tableau(int tab[], int taille){
	for (int i = 0; i < taille; i++){
		printf("%d ", tab[i]);
	}
	printf("\n");
}

void recopie_tableau(int tab1[], int tab2[], int taille){
	for (int i = 0; i < taille; i++){
		tab2[i] = tab1[i];
	}
}

void remplir_aleatoirement(int tab[], int taille){
	for (int i = 0; i < taille; i++){
		tab[i] = rand() % 10 + 1;
	}
}

void test_recopie_tableau() {
	int tab1[] = {2, 4, 5, 67};
	int tab2[TAILLE_MAX_TABLEAU];
	
	affiche_tableau(tab1, 4);	
	recopie_tableau(tab1, tab2, 4);
	affiche_tableau(tab2, 4);
	
}

void test_remplir_aleatoirement() {
	int tab[TAILLE_MAX_TABLEAU];
	remplir_aleatoirement(tab, 4);
	affiche_tableau(tab, 4);
}

void passage_bulle(int tab[], int n){
	for (int i = 0; i<n-1;i++){
		if (tab[i] > tab[i+1]){
			int tmp = tab[i+1];
			tab[i+1] = tab[i];
			tab[i] = tmp;
			
		}
		
	}
	
}

void tri_a_bulles_v1(int tab[], int n){
	for (int i = 0; i<n; i++){
		passage_bulle(tab,n);
		
	}
	
}

int passage_bulle_v2(int tab[], int n){
	int change = 0;
	for (int i = 0; i<n-1;i++){
		if (tab[i] > tab[i+1]){
			int tmp = tab[i+1];
			tab[i+1] = tab[i];
			tab[i] = tmp;
			change = 1;
			
		}
		
	}
	return change;
	
}

void tri_a_bulles_v2(int tab[], int n){
	for (int i = 0; i<n; i++){
		passage_bulle_v2(tab,n);
		
	}
	
}

int passage_bulle_v3(int tab[], int n){
	int change = 0;
	for (int i = 0; i<n-1;i++){
		if (tab[i] > tab[i+1]){
			int tmp = tab[i+1];
			tab[i+1] = tab[i];
			tab[i] = tmp;
			change = 1;	
		}
	}
	return change;
}

void tri_a_bulles_v3(int tab[], int n){
	int taille = n;
	for (int i = 0; i<n; i++){
		passage_bulle_v2(tab,taille);
		taille--;
		
	}
	
}



int main(){
	//srand(time(NULL));
	//int tab[TAILLE_MAX_TABLEAU];
	
	//clock_t temps_initial, temps_final;
	//double temps_exec;
	//temps_initial = clock ();
	
	//tri_a_bulles_v3(tab, 100000);
	
	//temps_final = clock ();
	//temps_exec = (temps_final - temps_initial) * 1e-6;
	//printf("temps d'execution %e\n", temps_exec);
	
	//test_recopie_tableau();
	//test_remplir_aleatoirement();
	
	int tab[10];
	remplir_aleatoirement(tab, 10);
	printf("Avant tri :\n");
	affiche_tableau(tab, 10);
	
	tri_a_bulles_v3(tab, 10);
	
	printf("Après tri :\n");
	affiche_tableau(tab, 10);

	return 0;
}
