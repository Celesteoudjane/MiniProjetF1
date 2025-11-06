#include <stdio.h>
#include "GrandPrix.h"
#include <string.h>

#include "../Initialisation.h"
#include "../Classements/Classement.h"

void afficherGP () {
    printf ("========= Liste des GrandPrix : =========\n");
    for (int i = 0; i <nbGrandPrix; i++) {
        GrandPrix *g = &gp[i];
            printf ("[%2d] %s (%s) - %02d/%02d/%d - Nombre de Tours : %d - Participant : %d\n",i+1, g-> NomCircuit, g->Pays, g->Date.Jour, g->Date.Mois, g->Date.Annee, g-> NombreTours, g-> NombreResultats);
    }
}
void afficherInfoGP () {
    for (int i = 0; i < nbGrandPrix; i++) {
        GrandPrix *g = &gp[i];
        if (!g->Actif) continue;
        printf("========= Details du GrandPrix =========\n");
        printf("%s (%s) \n", g ->NomCircuit, g->Pays);
        printf("Date: %02d/%02d/%04d Horaires : %02dH%02d Nombre de Tours : %d \n",
            g-> Date.Jour, g-> Date.Mois, g-> Date.Annee, g-> Horaire.Heure, g-> Horaire.Minute, g->NombreTours);
        printf("Participants : %d \n", g-> NombreResultats);

        for (int j = 0; j < g->NombreResultats; j++)
        {ResultatCourse *r = &g -> Resultats[j];

            const char * prenom = "Inconnu";
            const char * nom = "";
            const char * nationalite = "N/A";

            if (r->piloteId >= 0 && r-> piloteId < nbPilotes)
            {
                prenom = pilotes[r->piloteId].Prenom;
                nom = pilotes[r->piloteId].Nom;
                nationalite = pilotes[r->piloteId].Nationalite;
            }
            printf(" %2d. %-12s %-12s  Pays: %-10s  Temps: %-10s  Points: %2d\n",
                   r->Position, r->PrenomPilote, r->NomPilote, r->Nationalite, r->TempsRealise, r->PointsObtenus);
            break;
        }
    }
}



/* Memset permet de remplir une zone mémoire, identifiée par son adresse
et sa taille, avec une valeur précise. */

void ajoutergrandprix()
    {
    GrandPrix gp4;
    memset(&gp4,0,sizeof(gp4));
    printf("========= Detail grand prix =========\n");
    printf("Nom Circuit :");
    scanf("%s",gp4.NomCircuit);
    printf("Pays : ");
    scanf("%s",gp4.Pays);
    printf("Nombre Tours : ");
    scanf("%d",&gp4.NombreTours);
    printf("Date (JJ MM AAAA) : ");
    scanf("%d %d %d",&gp4.Date.Jour,&gp4.Date.Mois,&gp4.Date.Annee);
    printf("Horaire : ");
    scanf("%d %d",&gp4.Horaire.Heure,&gp4.Horaire.Minute);
    printf("Participants = ");
    scanf("%d",&gp4.NombreResultats);
    printf("Actif : ");
    scanf("%d",&gp4.Actif);
    gp[nbGrandPrix++] = gp4;
}

void supprimerGrandPrix()
{
    int n;
    printf("=========Liste Grand Prix=========\n");
    for (int i = 0; i < nbGrandPrix; i++)
    {GrandPrix *g = &gp[i];
        printf("[%2d] %s (%s) - %02d/%02d/%d - Tours: %d - Resultats: %d - %s\n",i + 1, g->NomCircuit, g->Pays, g->Date.Jour, g->Date.Mois, g->Date.Annee,g->NombreTours, g->NombreResultats, g->Actif ? "Actif" : "Inactif");}
    printf("Choisissez un Grand Prix a supprimer par rapport a son numero dans la liste : ");
    scanf("%d",&n);
    n--;
    if ((n>nbGrandPrix) || (n<=0)) {
        printf("Ce Grand Prix la n existe pas\n");
        return;
    }
     for (int i = 0; i < nbGrandPrix; i++) {
         gp[i] = gp[i + 1];
     }
    nbGrandPrix--;
}