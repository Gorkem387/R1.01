#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// q1
void affiche_carre (int n) {
	for (int i = 1; i<=n; i++){
		for (int j = 1; j<=n; j++){
			printf("*");
		}
		printf("\n");
	}
}

// q2
void triangle (int n) {
	for (int i = 1; i<=n; i++){
		for (int j = 1; j<=i; j++){
			printf("*");
		}
		printf("\n");
	}
}

// q3
void triangle_inverse (int n) {
	for (int i = 1; i<=n; i++){
		for (int j = i; j<=n; j++){
			printf("*");
		}
		printf("\n");
	}
}

// exo 2 q1

void damier(int lig,int col) {
	for (int i = 0; i< lig; i++) {
		for (int j = 0; j< col; j++) {
			if ((i+j)%2==0 ){
			printf("#");
			}
		else
			{
			printf(" ");
			}
		}	
		printf("\n");
	}
	
}

// exo 2 q2

void damier_cadre(int lig,int col) {
	printf("+");
	for (int j = 0; j < col; j++) {
	printf("-");
}
	printf("+");
	printf("\n");
	for (int i = 0; i< lig; i++) {
		printf ("|");
		for (int j = 0; j< col; j++) {
			if ((i+j)%2==0 ){
			printf("#");
			}
		else
			{
			printf(" ");
			}
		}
		printf("|");
		printf("\n");
	}
		printf("+");
	for (int j = 0; j < col; j++) {
	printf("-");
}
	printf("+");
	printf("\n");
}

// renforcement q1

void croix (int n) {
	for (int i = 1; i<=n; i++){
		for (int j = 1; j<=n; j++){
			if (i==j);printf("*");  {
		}
		
		else
		
		}
		printf("\n");
	}
}


int main (){
	affiche_carre(4);
	triangle(4);
	triangle_inverse(4);
	damier(4,16);
	damier_cadre(4,16);
	croix(4);

return 0;
}


