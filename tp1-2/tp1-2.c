#include <stdio.h>

/* Q1 

void affiche_nombres(int n) {
	printf("%d : ",n);
	for (int i = 1; i<n ; i ++) {
		printf("%d ",i);
	}

}
	
int main() {
	int n = 5;
	affiche_nombres(n);
	printf("%d ",n);
}

*/

/* Q2

void affiche_nombres_pairs(int n) {
	printf("%d : ",n);
	for (int i = 0 ; i<n ; i +=2) {
		printf("%d ",i);
	}
	
}	

int main() {
	int n = 6;
	affiche_nombres_pairs(n);
	printf("%d ",n);
}
*/

/* Q3

void affiche_nombres_decroissants(int n) {
	printf("%d : ",n);
	for (int i = 1; i<n ; i++) {
		printf("%d ",i-1);
	}
	
}

int main() {
	int n = 6;
	affiche_nombres_decroissants(n);
	printf("%d ",n);
}
*/

/* EXO 2 */
/* Q1 

int factorielle(int n) {
	int res = 1;
	for (int i = 1 ; i<=n ; i++) {
		res = res * i;
	}
	return res;
}	

int main() {
	int n = 10;
	n = factorielle(n);
	printf("%d",n);
}
*/

/* Q2 

int somme_impairs(int n) {
	int res = 0;
	for (int i = 1; i<=n ; i+=2) {
		res = res + i;
	}
	return res;	
	
}

int main() {
	int n = 5;
	n = somme_impairs(n);
	printf("%d",n);
}
*/

/* Renforcements */
/* Exo 3 */
/* Q1 */

int compter_multiples(int nb,int mult) {
	int mult = 0;
	for (int i = 1, i<nb , i++) {
		mult = mult * i;
		
	}
	return mult;
	
}

int main() {
	int nb = 60;
	nb = compter_multiples(nb,mult);
	printf("%d", mult);
}




