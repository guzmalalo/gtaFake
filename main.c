#include <stdio.h>

struct p {
    char nom ;
    float vx;
    float vy;
    int pv;
    int x;
    int y;
    float argent;
    int force;
};

typedef struct p  Personnage;

void presentation(Personnage perso) {
    printf("Bonjour, je m'appelle %c \n", perso.nom);
    printf("Je suis à la position (%d, %d) \n", perso.x, perso.y);
    printf("J'ai %.2f dollars sur moi\n", perso.argent);
    printf("\n\n");
}

void deplacer(Personnage * p) {
    p->x += 1 ; // (*p).x +=1;
    p->y += 1 ; // (*p).y +=1;
}

void frapper(Personnage* cible, Personnage agresseur) {
    printf(" %c frappe %c \n", agresseur.nom , cible->nom);
    cible->pv = cible->pv - agresseur.force;
}


int main(void) {
    Personnage  jason = {'J', 0.0f, 0.0f, 5, 0, 0, 10.0f, 1};
    Personnage  lucia = {'L', 0.0f, 0.0f, 5, 0, 0, 100000.0f, 4};

    presentation(jason);
    presentation(lucia);

    deplacer(&jason);
    frapper(&jason, lucia);

    presentation(jason);

    return 0;
}
