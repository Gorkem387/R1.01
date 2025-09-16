#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <math.h>

void fonction1(int n) {
    int s = 0;
    for (int i = 0; i < n; i++) {
        s = s + 1;
    }
    printf("fonction1 : %d\n", s);
}

void fonction2(int n) {
    int s = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            s = s + 1;
        }
    }
    printf("fonction2 : %d\n", s);
}

void fonction3(int n) {
    int s = 0;
    int i = n;
    while i > 1
    printf("fonction2 : %d\n", s);
}

int main() {
    int n = 100000;
    
    clock_t start = clock();
    fonction1(n);
    clock_t end = clock();
    double time_taken = ((double)end - start) / CLOCKS_PER_SEC;
    printf("Temps d'exécution de fonction1: %f secondes\n", time_taken);
    
    start = clock();
    fonction2(n);
    end = clock();
    time_taken = ((double)end - start) / CLOCKS_PER_SEC;
    printf("Temps d'exécution de fonction2: %f secondes\n", time_taken);
    
    return 0;
}

