#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

// Exo 1
void echange(int *a,int *b) {
	int tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;
}

// Exo 2

int solve2d (double a,double b,double c, double *x1, double *x2) {
	double delta;
	delta = b*b - 4*a*c;
	if(delta == 0){
		*x1 = -b/(2*a);
		return 1;
	}
	if(delta > 0){
		*x1 = (-b-sqrt(delta))/(2*a);
		*x2 = (-b+sqrt(delta))/(2*a);
		return 2;
	}
	return 0;
}

// Exo 3

int seconde_vers_horaire (double ecoule,double heure, double minute,double sec) {
	printf("temps ecoulé en secondes : ");
	scanf("%lf",ecoule);
	if (ecoule >= 3600) {
		printf("1h");
	}
	
}


int main () {
	/* int a,b;
	
	a=16; b=4;
	printf("avant echange a=%d b=%d\n", a,b);
	echange(&a,&b);
	printf("après echange a=%d b=%d\n", a,b);
	*/
	
	double x1,x2;
	double a;
	double b;
	double c;
	printf("Entrer a : ");
	scanf("%lf", &a);
	printf("Entrer b : ");
	scanf("%lf", &b);
	printf("Entrer c : ");
	scanf("%lf", &c);
	int nb = solve2d(a,b,c,&x1,&x2);
	switch(nb) {
		case 0: printf("pas de solution\n");
		break;
		case 1: printf("la solution est %lf\n",x1);
		break;
		case 2: printf("les solution sont %lf et %lf\n",x1,x2);
		break;
		default: printf("erreur\n");
		break;
	}
}
