#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int longueur(char chaine[]){
	int i = 0;
	while(chaine[i] != '\0') {
		i++;
	}
	return i;
}

void test_longueur() {
	printf("%d\n", longueur("") == 0);
	printf("%d\n", longueur("bonjour") == 7);
	printf("%d\n", longueur("bon") == 3);
}

void en_majuscule(char chaine[]) {
	int i = 0;
	while(chaine[i] != '\0') {
		if('a' <= chaine[i] && chaine[i] <= 'z') {
			chaine[i] = chaine[i] - 'a' + 'A';
		}
		i++;
	}	
}

void test_en_majuscule(){
	char mot[]="bonjour";
	en_majuscule(mot);
	printf("%s\n", mot);
	
}

void en_minuscule(char chaine[]) {
	int i = 0;
	while(chaine[i] != '\0') {
		if('A' <= chaine[i] && chaine[i] <= 'Z') {
			chaine[i] = chaine[i] - 'A' + 'a';
		}
		i++;
	}	
}

void test_en_minuscule(){
	char mot[]="BONJOUR";
	en_minuscule(mot);
	printf("%s\n", mot);
}

void lire_chaine_protegee(char chaine[], int longueur_max){
	int i = 0;
	char c ='a';
	while(c != '\0' && i < longueur_max-1) {
		scanf(" %c", &c);
		chaine[i] = c ;
		i++;
	}
	printf("%s\n", chaine);
	printf("%d\n", i+1);
}

void test_lire_chaine_protegee(){
	char chaine[4];
	lire_chaine_protegee(chaine, 4);
	
}

int plus_frequent(char chaine[]){
	int i = 0;
	int compteur = 0;
	while(chaine[i] != '\0') {
		if (chaine[i] > chaine[i+1]){
			compteur = chaine[i+1];
		}
		else
		{
			compteur = chaine[i];	
		}
			
		i++;
	}
	return compteur;
}

void test_plus_frequent(){
	char mot[]="bonjour";
	printf("%d\n",plus_frequent(mot));
	
}

/* void decalage(int n){
	int i = 0;
	char c ='a';
	while(c != '\0' && i < longueur_max-1) {
		scanf(" %c", &c);
		chaine[i] = c ;
		i++;
	}
	printf("%s\n", chaine);
	printf("%d\n", i+1);
}
	
void test_decalage(){
	char chaine[4];
	lire_chaine_protegee(chaine, 4);
	
}	
	
}

*/

// exo 3 - en voiture

struct voiture {
    int posX;
    int posY;
    int vitX;
    int vitY;
};


struct voiture un_pas(struct voiture v) {
    v.posX += v.vitX;
    v.posY += v.vitY;
    return v;
}

int se_rapprochent(struct voiture v1, struct voiture v2) {
    
    int initial_distanceX = abs(v1.posX - v2.posX);
    int initial_distanceY = abs(v1.posY - v2.posY);
    
    v1 = un_pas(v1);
    v2 = un_pas(v2);
    
    int new_distanceX = abs(v1.posX - v2.posX);
    int new_distanceY = abs(v1.posY - v2.posY);
    
    return (new_distanceX < initial_distanceX && new_distanceY < initial_distanceY) ? 1 : 0;
}

int collision(struct voiture v1, struct voiture v2) {
    int temps = 0;

    while (1) {
        if (v1.posX == v2.posX && v1.posY == v2.posY) {
            return temps;
        }

        v1 = un_pas(v1);
        v2 = un_pas(v2);
        temps++;

        
        if ((v1.vitX >= v2.vitX && v1.posX > v2.posX) ||
			(v1.vitX <= v2.vitX && v1.posX < v2.posX) ||
			(v1.vitY >= v2.vitY && v1.posY > v2.posY)
			|| (v1.vitY <= v2.vitY && v1.posY < v2.posY)) {
            return -1;
        }
    }
}



int main(){
	
	struct voiture voiture1 = {0,0,5,3};
	struct voiture voiture2 = {10, 10, -3, -2};
	
	//test_longueur();
	//test_en_majuscule();
	//test_en_minuscule();
	//test_lire_chaine_protegee();
	//test_plus_frequent();
	//test_decalage();
	
	//voiture1 = un_pas(voiture1);
	//printf("Nouvelle position: (%d, %d)\n", voiture1.posX, voiture1.posY);
	
	/* if (se_rapprochent(voiture1, voiture2)) {
        printf("Les voitures se rapprochent.\n");
    } else {
        printf("Les voitures ne se rapprochent pas.\n");
    }*/
    
    int tempsAvantCollision = collision(voiture1, voiture2);
    
    if (tempsAvantCollision >= 0) {
        printf("Les voitures entreront en collision dans %d pas.\n", 
        tempsAvantCollision);
    } else {
        printf("Les voitures ne vont pas entrer en collision.\n");
    }
	
	return 0;
}




