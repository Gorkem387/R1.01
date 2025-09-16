#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

double difference(double a,double b) {
	if (b>a) {
		return (a-b)*(-1);
	} else {
		return (a-b);
	}
	printf("\n");
	
}

int main (){
	double a = -3;
	double b = 5;
	double c = difference(a,b);
	printf("%f\n", c);
	
}
