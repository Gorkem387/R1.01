#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void affiche_nombre() {
	return (rand() %1000 +1);
	
}

int main() {
	affiche_nombre();
	return 0;
}
