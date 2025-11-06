#include <stdio.h>
#include <string.h>
#include "classement.h"
#include "../Initialisation.h"
#include "../Ecuries/Ecurie.h"
#include "../Pilotes/Pilote.h"


static const int POINTS_BARREME[21] = {0,25,18,15,12,10,8,6,4,2,1,0,0,0,0,0,0,0,0,0,0};

void afficherClassementPilotes() {
    int n = nbPilotes;
    int indices[MAX_STR];
    for (int i = 0; i < n; i++) indices[i] = i;

    for (int i = 0; i < n-1; i++) {
        int best = i;
        for (int j = i+1; j < n; j++) {
            if (pilotes[indices[j]].Points > pilotes[indices[best]].Points)
                best = j;
        }
        if (best != i) {
            int tmp = indices[i];
            indices[i] = indices[best];
            indices[best] = tmp;
        }
    }

    printf("\n========= Classement des Pilotes =========\n");
    printf("%-3s %-20s %-20s %-6s %s\n", "P", "Prenom", "Nom", "Num ", "Points");
    for (int i = 0; i < n; i++) {
        Pilote *p = &pilotes[indices[i]];
        printf("%-3d %-20s %-20s %-6d %d\n", i+1, p->Prenom, p->Nom, p->Numero, p->Points);
    }
}

void afficherClassementEcuries() {
    int n = nbEcuries;
    int indices[MAX_STR];
    for (int i = 0; i < n; i++) indices[i] = i;

    for (int i = 0; i < n-1; i++) {
        int best = i;
        for (int j = i+1; j < n; j++)
            if (ecuries[indices[j]].Points > ecuries[indices[best]].Points)
                best = j;
        if (best != i)
        {
            int tmp = indices[i];
            indices[i] = indices[best];
            indices[best] = tmp;
        }
    }

    printf("\n========= Classement des constructeurs =========\n");
    printf("%-3s %-30s %-8s %s\n", "P", "Ecurie", "Pays", "Points");
    for (int i = 0; i < n; i++)
    {
        Ecurie *e = &ecuries[indices[i]];
        printf("%-3d %-30s %-8s %d\n", i+1, e->Nom, e->Pays, e->Points);
    }
}

void afficherCourse() {
    printf("\n========= Resultats des Courses =========\n");

    for (int g = 0; g < 1; g++) {
        printf("\n========= Grand Prix ========== \n%d : %s\n",g + 1,gp[g].NomCircuit);

        for (int i = 0; i < gp[g].NombreResultats; i++) {
            ResultatCourse *e = &gp[g].Resultats[i];
            printf("P: %d\t Nom: %s\t Prenom: %s\t Nationalite: %s\t Temps: %s\t Points: %d\t\n",e->Position,e->NomPilote,e->PrenomPilote,e->Nationalite,e->TempsRealise,e->PointsObtenus);
        }
    }
}

