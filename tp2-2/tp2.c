#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int lance_un_de () {
	return (rand() %6 + 1);

}

void lance_1000() {
	printf("1000 tirages :\n");
	int n1, n2, n3, n4, n5, n6;
	n1=n2=n3=n4=n5=n6 = 0;
	for (int i = 1 ;i <=1000 ; i++) {
		int res = lance_un_de() ;
		if (res ==1) n1++;
		if (res ==2) n2++;
		if (res ==3) n3++;
		if (res ==4) n4++;
		if (res ==5) n5++;
		if (res ==6) n6++;
	}
	printf(" 1 : %d\n 2 : %d\n 3 : %d\n 4 : %d\n 5 : %d\n 6 : %d\n ", n1, n2, n3, n4, n5 , n6);			
}

void lance_x_fois() {
	int fois;
	printf("entrez le nombre de lance :");
	scanf("%d", &fois);
	printf("%d tirages :\n ", fois);
	int n1, n2, n3, n4, n5, n6;
	n1=n2=n3=n4=n5=n6 = 0;
	for (int i = 1 ;i <=fois ; i++) {
		int res = lance_un_de() ;
		if (res ==1) n1++;
		if (res ==2) n2++;
		if (res ==3) n3++;
		if (res ==4) n4++;
		if (res ==5) n5++;
		if (res ==6) n6++;
	}
	printf("1 : %d\n 2 : %d\n 3 : %d\n 4 : %d\n 5 : %d\n 6 : %d\n ", n1, n2, n3, n4, n5 , n6);			
}

void plus_grand_lancer() {
	int fois;
	printf("entrez le nombre de lance :");
	scanf("%d", &fois);
	printf("%d tirages :\n ", fois);
	int n1, n2, n3, n4, n5, n6;
	n1=n2=n3=n4=n5=n6 = 0;
	int max = 0;
	for (int i = 1 ;i <=fois ; i++) {
		int res = lance_un_de() ;
		if (res ==1) n1++;
		if (res ==2) n2++;
		if (res ==3) n3++;
		if (res ==4) n4++;
		if (res ==5) n5++;
		if (res ==6) n6++;
		if(max < n1){
			max = n1;
		}
		if(max < n2){
			max = n2;
		}
		if(max < n3){
			max = n3;
		}
		if(max < n4){
			max = n4;
		}
		if(max < n5){
			max = n5;
		}
		if(max < n6){
			max = n6;
		}
	}
	printf("1 : %d\n 2 : %d\n 3 : %d\n 4 : %d\n 5 : %d\n 6 : %d\n max : %d\n ", n1, n2, n3, n4, n5 , n6, max);	
	
}

void somme() {
	int fois;
	printf("Entrez le nombre de lancers : ");
	scanf("%d", &fois);
	printf("%d tirages :\n ", fois);
	int n1, n2, n3, n4, n5, n6;
	int somme_max = 0;
	int max = 0;
	n1=n2=n3=n4=n5=n6 = 0;
	// on alimente les compteurs
	for (int i = 1 ;i <=fois ; i++) {	
		int res = lance_un_de() ;
		if (res ==1) n1++;
		if (res ==2) n2++;
		if (res ==3) n3++;
		if (res ==4) n4++;
		if (res ==5) n5++;
		if (res ==6) n6++;
	}
	// on fait les tests
	if (n1> somme_max) {
		somme_max = n1;
		max =1;
	}
		if (n2> somme_max) {
			somme_max = n2;
			max =2;
		}
		if (n3> somme_max) {
			somme_max = n3;
			max =3;
		}
		if (n4> somme_max) {
			somme_max = n4;
			max =4;
		}
		if (n5> somme_max) {
			somme_max = n5;
			max =5;
		}
		if(n6 > somme_max) {
			somme_max = n6;
			max = 6;
		}

	
	printf("1 : %d\n 2 : %d\n 3 : %d\n 4 : %d\n 5 : %d\n 6 : %d\n",
		n1, n2, n3, n4, n5 , n6);
	printf("la face la plus fréquente : %d\n", max);			
}

void plus_longue_sequence(void) {
	int fois;
	printf("entrez un nombre de lance :");
	scanf("%d", &fois);
	int seq = 1;
	int seq_max =1;
	int prev = lance_un_de();
	for (int i = 1 ; i < fois ; i++) {
		int res = lance_un_de() ;
		if (res == prev) {
			seq++;
	}
	else {
		if (seq_max < seq) {
			seq_max = seq;
		}
		seq = 1;
		prev = res;
		}
	}
	printf(" La plus longue sequence est %d\n", seq_max);
	
}


int main () {
	srand( time( NULL ));
	lance_un_de ();
	lance_1000();
	lance_x_fois();
	plus_grand_lancer();
	somme();
	plus_longue_sequence();
	return 0;
}





