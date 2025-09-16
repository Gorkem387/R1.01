#include <stdio.h>

// Question 1

int au_carre(int x) { 
	return( x*x );
	
}

int main() {
	int x = 72;
	x = au_carre(x);
	printf("%d", x);
}	


// Question 2

int pair(int x) {
	if (x % 2 == 0) {
		return x;
	} else {
		return x-1;
	}
}


int main() {
	int x = 19;
	x = pair(x);
	printf("%d", x);
	
}

// Q3

void test_pair() {
	if ( pair(9) != 8) {
		printf("Erreur pair(9))");
	}
	if ( pair(5) != 4) {
		printf("Erreur pair(5))");
	}
	if ( pair(7) != 6) {
		printf("Erreur pair(7))");
	}
}

int main() {
	int x = 9;
	test_pair(x);
		
	
}

// Q4 

double difference(double a,double b) {
	if (b>a) {
	return (a-b)*(-1);
	} else {
	return(a-b);
	}
}

int main() {
	double a = 5;
	double b = 6;
	double c =difference(a,b);
	printf("%f\n", c);
	
}

/* Q5

void test_difference() {
	if ( diffenrence(9,10) != 1) {
		printf("Erreur difference(9,10))");
	}
	if ( difference(5,4) != 1) {
		printf("Erreur difference(5,4))");
	}
	if ( difference(0,0 != 0) {
		printf("Erreur difference(0,0))");
	}	
	
} */



