#include <stdio.h>
#include <stdlib.h>

typedef struct Element{
    int valeur;
    struct Element *suivant;
}Element;

typedef struct File{
    Element *tete;
    Element *queue;
}File;

void enfiler(File *f, int valeur){
    Element *nouveau = (Element*)malloc(sizeof(Element));
    nouveau->valeur = valeur;
    nouveau->suivant = NULL;

    if(f->tete == NULL)
    {
        f->tete = nouveau;
        f->queue = nouveau;
    }
    else
    {
        f->queue->suivant = nouveau;
        f->queue = nouveau
    }
}
int defiler(File *f)
{
    if(f->tete == NULL)
    {
        printf("File vide\n");
    
    }

    Element *tmp = f->tete;
    int val = tmp->valeur;

    f->tete = f->tete->suivant;
    free(tmp);

    return val;
}
void afficher(File f){
    Element *courant = f.tete;

    while(courant != NULL)
    {
        printf("%d ", courant->valeur);
        courant = courant->suivant;
    }
    printf("\n");
}
int taille(File f){
    int n ;
    Element *c = f.tete;

    while(c != NULL)
    {
        n++;
        c = c->suivant;
    }

    return n
}
int main(){
    File f;
    f.tete = NULL;
    f.queue = NULL;

    enfiler(f, 10);
    enfiler(f, 20);
    enfiler(f, 30);

    afficher(f);

    printf("Taille = %d\n", taille(f));

    printf("Defile: %d\n", defiler(f));
    afficher(f);

    return;
}