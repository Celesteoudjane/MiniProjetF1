#include <stdio.h>
#include "../Initialisation.h"
#include "ecurie.h"
#include <stdlib.h>
#include <string.h>

void afficherEcurie() {

  printf("\n ========= Liste des Ecuries =========\n");
for (int j = 0; j < nbEcuries; j++) {
  Ecurie *e = &ecuries[j];
  printf("Nom: %-10s\tPays: %-15s\tPoints: %-5d\tAnneeCreation: %-5d\tDirecteur: %-18s\tActif %d\n",
    e->Nom, e->Pays, e->Points, e->AnneeCreation, e->Directeur, e->Actif);
}
}

void ajouterEcurieInteractif() {

  Ecurie e;

  printf("\n ========= Ajout d une Ecurie =========\n");
  printf("Nom: ");
  scanf("%s",e.Nom);
  printf("Pays: ");
  scanf("%s",e.Pays);
  printf("Points: ");
  scanf("%d",&e.Points);
  printf("AnneeCreation: ");
  scanf("%d",&e.AnneeCreation);
  printf("Directeur: ");
  scanf("%s",e.Directeur);
  printf("Actif: ");
  scanf("%d",&e.Actif);

  ajouterEcurie(&e);
  printf("L ecurie est ajoutee avec succes\n");
}

void supprimerEcurieInteractif() {
  char nom[100];
  int trouve = 0;

  printf("\n ========= Supprimer une Ecurie =========\n");
  printf("\n Saisissez le nom de l'ecurie a supprimer:  \n");
  getchar();
  scanf("%s",nom);

  for (int i = 0; i < nbEcuries; i++) {
    if (strcmp(ecuries[i].Nom, nom) == 0) {
      trouve = 1;
      // Décaler les pilotes suivants vers la gauche
      for (int j = i; j < nbEcuries - 1; j++) {
        ecuries[j] = ecuries[j + 1];
      }
      memset(&ecuries[nbEcuries - 1], 0, sizeof(Ecurie));
      nbEcuries--;
      printf("L ecurie %s a ete supprimee avec succes\n",nom);
      return;
    }
  }

  if (!trouve) {
    printf("Aucune ecurie ne s'appelle: %s n'a ete trouvee.\n",nom);
  }
}

void actualiserPointsEcuries() {
  for (int i = 0; i < nbEcuries; i++) {
    ecuries[i].Points = 0;

    for (int j = 0; j < nbPilotes; j++) {
      if (strcmp(pilotes[j].Ecurie, ecuries[i].Nom) == 0) {
        ecuries[i].Points += pilotes[j].Points;
      }
    }
  }
  printf("Les points des ecuries ont ete mis a jour automatiquement avec succes.\n");
}


