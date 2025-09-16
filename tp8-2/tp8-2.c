#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "pile.h"

int longueur(char chaine[]){
	int i = 0;
	while(chaine[i] != '\0') {
		i++;
	}
	return i;
}

int verifie_expression_1(char chaine[]){
	int compteur = 0;
	int i = 0;
	while(chaine[i] != '\0') {
		if (chaine[i] == '('){
			compteur++;
		}
		else if (chaine[i] == ')') {
			if (compteur == 0) {
				return 0;
			}
			compteur--;
			}
		i++;
	}
	return compteur;
}

/*int verifie_expression_2(char chaine[]){
	pile_s p;
	init (&p);
	int i = 0;
	while(chaine[i] != '\0') {
		if (chaine[i] == '('){
			empile(&p,'(');
		}
		else if (chaine[i] == ')') {
			if (est_vide(p)) {
				return 0;
			}
			depile(&p);
			}
		i++;
	}
	return est_vide(p);
}*/

int verifie_expression_3(char chaine[]){
	int compteur = 0;
	int i = 0;
	while(chaine[i] != '\0') {
		if (chaine[i] == '(' || chaine[i] == '[' ){
			compteur++;
		}
		else if (chaine[i] == ')' || chaine[i] == ']' ) {
			if (compteur == 0) {
				return 0;
			}
			compteur--;
			}
		i++;
	}
	return compteur;
}

int est_un_mot_palindromique(char chaine[]) {
    int i = 0;
    int j = 0;
    while (chaine[i] != '\0') {
        i++;
    }
    i--;
    while (j < i) {
        if (chaine[j] != chaine[i]) {
            return 1;
        }
        j++;
        i--;
    }
    return 0;
}


int main(){
	
	//printf("%d\n",longueur("bonjour"));
	//printf("%d\n",verifie_expression_1("(bonjour))"));
	//printf("%d\n",verifie_expression_2("(bonjour)"));
	//printf("%d\n",verifie_expression_3("([bonjour)"));
	
	printf("%d\n",est_un_mot_palindromique("kayak"));
	printf("%d\n",est_un_mot_palindromique("Tu l'as trop ecrase, Cesar, ce Port-Salut!"));
	return 0;
}
