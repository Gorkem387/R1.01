#include <stdio.h>
#include <stdlib.h>
#define TAILLE_MAX 30

struct date {
	
	int jour;
	int mois;
	int annee;
	
};

struct personne {
	
	char nom[TAILLE_MAX];
	char prenom[TAILLE_MAX];
	struct date d;
	
};

void afficher(struct personne p){
	printf("%s %s %d/%d/%d\n", p.nom, p.prenom, p.d.jour, p.d.mois, p.d.annee);
	
}

void lire_personne(struct personne *p) {
	
	printf("Entrez un Nom : ");
	scanf("%s", p->nom);
	printf("Entrez un Prénom : ");
	scanf("%s", p->prenom);
	printf("Entrez un Jour : ");
	scanf("%d", &(p->d.jour));
	printf("Entrez un Mois : ");
	scanf("%d", &(p->d.mois));
	printf("Entrez une Année : ");
	scanf("%d", &(p->d.annee));
	
}

int classer(struct personne p1, struct personne p2){
	int i = 0;
	while(p1.nom[i] != '\0' && p2.nom[i] != '\0') {
		i++;
	}
	if (p1.nom[i] > p2.nom[i]){
		return 1;
		i++;
	}
	else {
		return 0;
		i++;
	}
}
	
	
int plus_jeune(struct personne p1, struct personne p2){
	if ((p1.d.annee) == (p2.d.annee) && (p1.d.mois) == (p2.d.mois)) {
		if ((p1.d.jour) < (p2.d.jour)) {
		}
			return 0;
	}
	else {
		return 1;
}
	if ((p1.d.annee) == (p2.d.annee)) {
		if ((p1.d.mois) > (p2.d.mois)) {
			return 0;
		}
	}
	else {
		return 1;
	}
	if ((p1.d.annee) > (p2.d.annee)) {
		return 0;
	}
	else {
		return 1;
	}	
}
	

int main() {

	//struct personne p = {"Stephane", "Setrouillard", {15, 4, 1975}};
	//afficher(p);
	
	//struct personne p;
	//lire_personne(&p);
	//afficher(p);
	
	//struct personne p1 = {"Robin", "Louis"};
	//struct personne p2 = {"Yildiz", "Gorkem"};
	//printf("%d\n", classer(p1,p2));
	
	struct personne p1 = {"Stephane", "Setrouillard", {12, 4, 2005}};
	struct personne p2 = {"Stephane", "Setrouillard", {15, 5, 2005}};
	printf("%d\n", plus_jeune(p1,p2));
	
	return 0;
	
}
