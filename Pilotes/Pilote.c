#include "pilote.h"
#include "../Initialisation.h"
#include <stdio.h>
#include <stdlib.h>
#include "../Ecuries/ecurie.h"
#include <string.h>

void afficherPilote() {
    printf("\n ========= Liste des Pilotes =========\n");
    for (int i = 0; i < nbPilotes; i++) {
        Pilote *p = &pilotes[i];
        printf("Nom: %s\tPrenom: %s\tNationalite: %s\tEcurie: %s\tPoints: %d\tNumero: %d\tAge: %d\tActif: %s\n",
               p->Nom, p->Prenom, p->Nationalite, p->Ecurie, p->Points, p->Numero, p->Age, p->Actif ? "Actif" : "Inactif");
    }
}
//p-> pour acceder a du contenu dans un pointeur

void ajouterPiloteInteractif(void) {

    Pilote p;

    printf("\n ========= Ajouter un Pilote =========\n");
    printf("Nom: ");
    scanf("%49s",p.Nom);
    printf("Prenom: ");
    scanf("%49s",p.Prenom);
    printf("Nationale: ");
    scanf("%49s",p.Nationalite);
    printf("Ecurie: ");
    scanf("%49s",p.Ecurie);
    printf("Points: ");
    scanf("%d",&p.Points);
    printf("Numero: ");
    scanf("%d",&p.Numero);
    printf("Age: ");
    scanf("%d",&p.Age);
    printf("Actif: ");
    scanf("%d",&p.Actif);

    for (int i = 0; i < nbPilotes; i++) {
        if (strcmp(pilotes[i].Nom, p.Nom) == 0) {
            printf("Un pilote avec le nom %s est deja inscrit\n", p.Nom);
            return;
        }
    }

    ajouterPilote(&p);
    printf("Le pilote est ajoute avec succes\n");
}

void supprimerPilote() {

    char nom[100];
    int trouve = 0;

    printf("\n ========= Supprimer un pilote =========\n");
    printf("Saisissez le nom du pilote a supprimer:  ");
    scanf("%99s",nom);

    for (int i = 0; i < nbPilotes; i++) {
        if (strcmp(pilotes[i].Nom, nom) == 0) {
            trouve = 1;
            for (int j = i; j < nbPilotes - 1; j++) {
                pilotes[j] = pilotes[j + 1];
            }
            memset(&pilotes[nbPilotes - 1], 0, sizeof(Pilote));
            nbPilotes--;
            printf("\n Pilote %s supprime avec succes\n",nom);
            return;
        }
    }

    if (!trouve) {
        printf("\n Aucun pilote s'appellent: %s n'a ete trouve.\n",nom);
    }
}
void PointsPilote() {
    char nom[100];
    int nouveauxPoints;
    int trouve = 0;

    printf("========= Mise a jour des points d'un pilote =========\n");
    printf("Nom du pilote a modifier : ");
    scanf("%99s", nom);

    for (int i = 0; i < nbPilotes; i++) {
        if (strcmp(pilotes[i].Nom, nom) == 0) {
            printf("\n Pilote trouve : %s (Points actuels : %d)\n", pilotes[i].Nom, pilotes[i].Points);
            printf("\n Entrez le nouveau nombre de points : \n");
            scanf("%d", &nouveauxPoints);

            pilotes[i].Points = nouveauxPoints;

            actualiserPointsEcuries();

            printf("\n Les points de %s ont ete mis a jour a %d.\n", pilotes[i].Nom, pilotes[i].Points);
            trouve = 1;
            break;
        }
    }

    if (!trouve) {
        printf("Aucun pilote nomme \"%s\" n'a ete trouve.\n", nom);
    }
}