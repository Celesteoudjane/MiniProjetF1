#include "Pilotes/pilote.h"
#include "Ecuries/ecurie.h"
#include <stdio.h>
#include <stdlib.h>
#include "./Initialisation.h"
#include "GP/grandprix.h"
#include "./Classements/Classement.h"

int main() {
    initialisation();

    afficherPilote();
    ajouterPiloteInteractif();
    afficherPilote();
    PointsPilote();
    afficherPilote();
    supprimerPilote();
    afficherPilote();

    afficherEcurie();
    ajouterEcurieInteractif();
    afficherEcurie();
    actualiserPointsEcuries();
    afficherEcurie();
    supprimerEcurieInteractif();
    afficherEcurie();


    afficherGP();
    ajoutergrandprix();
    afficherGP();
    afficherInfoGP();
    supprimerGrandPrix();
    afficherGP();


    afficherClassementPilotes();
    afficherClassementEcuries();

    afficherCourse();



   return 0;
}
