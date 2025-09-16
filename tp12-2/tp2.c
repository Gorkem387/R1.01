#include <stdlib.h>
#include <stdio.h>
#include <time.h>
#include <string.h>
#include "ppm.h"
#define MAX 1000

int sont_egales(char str1[], char str2[]) {
    for (int i = 0; i < MAX; i++) {
        if (str1[i] != str2[i] || ((str1[i] == '\0' && str2[i] != '\0') && (str1[i] != '\0' && str2[i] == '\0') )) {
            return 0;
        }
        else if (str1[i] == '\0' && str2[i] == '\0') {
            return 1;
        }
    }
    return 0;
}
void lire_premiere_ligne(FILE *f, char chaine[], int *length) {
    *length = 0;
    for (int i = 0; i < MAX; i++) {
        if (fscanf(f, "%c", &chaine[i]) != 1 || chaine[i] == '\n') {
            chaine[i] = '\0';
            return;
        }
        (*length)++;
    }
}

void lire_chaine(char chaine[], int length) {
    for (int i = 0; i < length; i++) {
        printf("%c", chaine[i]);
    }
    printf("\n");
}


int compare_ligne(FILE *f, char *chaines[], int nb_chaines) {
    char ligne[MAX];
    int found = 0;

    while (fgets(ligne, MAX, f) != NULL) {
        for (int i = 0; i < nb_chaines; i++) {
            if (strstr(ligne, chaines[i]) != NULL) {
                found++;
                break;
            }
        }
    }

    return (found == nb_chaines) ? 1 : 0;
}


    void test_compare_ligne() {
        FILE *f = fopen("test.txt", "w+");
        if (f == NULL) {
            printf("Error opening file!\n");
            return;
        }

        // Write some test data to the file
        fprintf(f, "Hello World!\nThis is a test file.\nGoodbye World!\n");
        rewind(f);

        char *chaines1[] = {"Hello", "test", "Goodbye"};
        int result1 = compare_ligne(f, chaines1, 3);
        printf("Test 1 - Expected: 1, Got: %d\n", result1);

        rewind(f);

        char *chaines2[] = {"Hello", "missing", "Goodbye"};
        int result2 = compare_ligne(f, chaines2, 3);
        printf("Test 2 - Expected: 0, Got: %d\n", result2);

        fclose(f);
    }





//EXERCICE 2

#define TAILLE_PLATEAU 8

typedef enum Piece {
    EMPTY,
    KING, 
    QUEEN,
    BISHOP,
    KNIGHT,
    TOWER,
    PAWN    
} Piece;    

typedef struct echec {
    Piece plateau[TAILLE_PLATEAU][TAILLE_PLATEAU];
} echec;


void init_plateau(struct echec* ec) {
    
    for (int i = 0 ; i < TAILLE_PLATEAU; i++) {
        for (int j = 0; j < TAILLE_PLATEAU; j++) {
            if (i == 1 || i == TAILLE_PLATEAU - 2) {
                ec->plateau[i][j] = PAWN;
            }
            else if (i == 2 && j == 4) {
                ec->plateau[i][j] = KNIGHT;
            }
            else {
                ec->plateau[i][j] = EMPTY;
            }
        }
    }
}




void affiche_plateau(struct echec ec) {
    for (int i = 0; i < TAILLE_PLATEAU; i++) {
        for (int k = 0; k < TAILLE_PLATEAU; k++) {
            switch (ec.plateau[i][k]) {
                case EMPTY: printf(" "); break;
                case PAWN: printf("P"); break;
                case BISHOP: printf("B"); break;
                case KING: printf("K"); break;
                case QUEEN: printf("Q"); break;
                case TOWER: printf("T"); break;
                case KNIGHT: printf("K"); break;
            }
        }
        printf("\n");
    }
}

void repere_position(struct echec c, enum Piece p, int position[2]) {
    for (int i = 0; i < TAILLE_PLATEAU; i++) {
        for (int k = 0; k < TAILLE_PLATEAU; k++) {
            if (c.plateau[i][k] == p) {
                position[0] = i;
                position[1] = k;
                return;
            }
        }
    }
}

void affiche_cases_cavalier(echec ec, int position[2]) {
    if (ec.plateau[position[0]][position[1]] != KNIGHT) {
        return;
    }
    int possibilites[8][2] = {{-2, 1}, {-1, 2}, {-2, -1}, {-1, -2}, {2, 1}, {2, -1}, {1, -2}, {1, 2}};
    for (int i = 0; i < 8; i++) {
        if (position[0]+possibilites[i][0] >= 0 && position[0]+possibilites[i][0] < TAILLE_PLATEAU && position[1]+possibilites[i][1] >= 0 && position[1]+possibilites[i][1] < TAILLE_PLATEAU && ec.plateau[position[0]+possibilites[i][0]][position[1]+possibilites[i][1]] == EMPTY ) {
            printf("%d %d\n", position[0]+possibilites[i][0], position[1]+possibilites[i][1]);
        }
        
    }

}

struct image dessine_windows(int taille) {
    struct image logo = creer_image_vide(taille, taille, 255);
    for (int i = 0; i < taille; i++) {
        for (int k = 0; k < taille; k++) {
            if (i < taille / 2 && k < taille / 2) {
                struct pixel pixelI = {255, 128, 0};
                put_pixel(&logo, pixelI, i,k);
            } 
            else if (i < taille / 2 && k >= taille / 2) {
                struct pixel pixelI = {0, 0, 255};
                put_pixel(&logo, pixelI, i,k);
            }
            else if (i >= taille / 2 && k < taille / 2 ) {
                struct pixel pixelI = {255, 255, 0};
                put_pixel(&logo, pixelI, i,k);
            }
            else if (i >= taille / 2 && k >= taille / 2 ) {
                struct pixel pixelI = {0, 255, 0};
                put_pixel(&logo, pixelI, i,k);
            }
        }
    }
    return logo;
}

struct pixel get_color_from_int(int color) {
    struct pixel pixel;
    pixel.rouge = (color & 0xFF0000) >> 16;
    pixel.vert = (color & 0xFF00) >> 8;
    pixel.bleu = color & 0xFF;
    return pixel;
}

struct image genere(FILE *f) {
    int width; 
    int height;
    fscanf(f, "%d\n", &width);
    fscanf(f, "%d\n", &height);
    struct image pokemon = creer_image_vide(width, height, 256);
    for (int i = 0; i < height * width; i++) {
        int pixel_val = -1;
        if (fscanf(f, "%d\n", &pixel_val) != 1) {
            return pokemon;
        }
        struct pixel pixel_p = get_color_from_int(pixel_val);
        printf("%d %d\n", i / height, i % height);
        put_pixel(&pokemon, pixel_p, i / height, i % height);
    }
    return pokemon;
}

int main(void) {
    char str1[] = "Bonjour a tous!";
    char str2[] = "Bonjour a toi!";
    printf("%d\n", sont_egales(str1, str2));

    int length = 0;
    FILE *f = fopen("null.txt", "r+");
    char chaine[MAX];
    lire_premiere_ligne(f, chaine, &length);
    
    lire_chaine(chaine, length);
    printf("%d\n", length);

    
    test_compare_ligne();
    echec Partie;
    init_plateau(&Partie);

    affiche_plateau(Partie);

    int coords[2];
    repere_position(Partie, PAWN, coords);

    printf("%d %d", coords[0], coords[1]);
    coords[0] = 2;
    coords[1] = 4;
    affiche_cases_cavalier(Partie, coords);

    struct image windows = dessine_windows(128);
    ecrire_image(windows, "test_windows.ppm");
    FILE *p = fopen("Greymon.txt", "r+");
    struct image greymon = genere(p);
    ecrire_image(greymon, "greymon.ppm");
    return 1;
}

