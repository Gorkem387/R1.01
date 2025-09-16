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

void serialise_personne(struct personne p, FILE* f){
	fprintf(f,"%s %s %d/%d/%d\n", p.nom, p.prenom, p.d.jour, p.d.mois, p.d.annee);
}

void test_personne(){
	struct personne p = {"Yildiz", "Gorkem", {2, 11, 2006}};
	FILE* f = NULL;
	f = fopen("text.txt","a");
	serialise_personne(p,f);
}

void lire_nom(FILE* f, char tab[]){
	char ch;
	int i = 0;
	f = fopen("text.txt","r");
	while((ch = fgetc(f)) != ' '){
			tab[i] = ch;
			i++;
	}
	fclose(f);
	printf("%s\n",tab);
}

void remplit_tableau(FILE* f, char tab[]){
	char ch;
	int i = 0;
	f = fopen("text.txt","r");
	while((ch = fgetc(f)) != ' '){
			tab[i] = ch;
			i++;
	}
	fclose(f);
	printf("%s\n",tab);
	
}

void compte_ligne(FILE* f){
	char ch;
	int i = 0;
	f = fopen("text.txt","r");
	while((ch = fgetc(f)) != EOF){
			if(ch=='\n') {
				i++;
			}
	}
	fclose(f);
	printf("%d\n",i);
}

int main() {

	//struct personne p = {"Stephane", "Setrouillard", {15, 4, 1975}};
	//FILE* f = NULL;
	//f = fopen("text.txt","a");
	//test_personne();
	
	//FILE* f = NULL;
	//char tab[20];
	//lire_nom(f,tab);
	
	//FILE* f = NULL;
	//char tab[20];
	//lire_nom(f,tab);
	
	
	FILE* f = NULL;
	compte_ligne(f);
	
	return 0;
	
}
