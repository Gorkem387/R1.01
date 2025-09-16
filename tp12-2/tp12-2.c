#include <stdio.h>
#include <stdlib.h>
#define TAILLE_PLATEAU 8

enum piece {
    VIDE,
    PION,
    TOUR,
    CAVALIER,
    FOU,
    ROI,
    DAME,
};

struct echec {
	enum piece plateau[TAILLE_PLATEAU][TAILLE_PLATEAU];
};

void init_plateau(struct echec* ec) {
    for (int i = 0; i < TAILLE_PLATEAU; i++) {
        for (int j = 0; j < TAILLE_PLATEAU; j++) {
            ec->plateau[i][j] = VIDE;
        }
    }
    for (int i = 0; i < TAILLE_PLATEAU; i++) {
        ec->plateau[1][i] = PION;
        ec->plateau[6][i] = PION;
    }
}

void affiche_plateau(struct echec ec) {
	const char* pieces[] = {
        " ",
        "P",
        "T",
        "C",
        "F",
        "R",
        "D",
    };
    printf("\n");
    for (int i = 0; i < TAILLE_PLATEAU; i++) {
        for (int j = 0; j < TAILLE_PLATEAU; j++) {
            printf("%s ", pieces[ec.plateau[i][j]]);
        }
        printf("\n");
    }
    printf("\n");
}

void repere_position(struct echec c, enum piece p, int position[2]) {
    for (int i = 0; i < TAILLE_PLATEAU; i++) {
        for (int j = 0; j < TAILLE_PLATEAU; j++) {
            if (c.plateau[i][j] == p) {
                position[0] = i;
                position[1] = j;
                return;
            }
        }
    }
    position[0] = -1;
    position[1] = -1;
}

void affiche_cases_cavalier(struct echec ec, int position[2]) {
    int directions[8][2] = {
        {-2, -1}, {-2, 1}, {2, -1}, {2, 1},
        {-1, -2}, {-1, 2}, {1, -2}, {1, 2}
    };
    
    printf("Déplacements possibles du cavalier en (%d, %d):\n", position[0], position[1]);
    
    for (int i = 0; i < 8; i++) {
        int x = position[0] + directions[i][0];
        int y = position[1] + directions[i][1];
        
        if (x >= 0 && x < TAILLE_PLATEAU && y >= 0 && y < TAILLE_PLATEAU) {
            printf("(%d, %d) ", x, y);
        }
    }
    printf("\n");
}

int main() {
    struct echec plateau;
    init_plateau(&plateau);
    
    affiche_plateau(plateau);
    
    int position[2];
    repere_position(plateau, PION, position);
    printf("Position du premier pion : (%d, %d)\n", position[0], position[1]);
    
    int cavalier_pos[2] = {2, 4};
    affiche_cases_cavalier(plateau, cavalier_pos);

    return 0;
}
