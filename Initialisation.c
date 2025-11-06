#include <stdio.h>
#include "initialisation.h"
#include <stdlib.h>
#include "Pilotes/pilote.h"
#include "Ecuries/ecurie.h"
//#include "../GP/grandprix.h"
//#include "./Fonctions/fonction.h"
#include <string.h>

Pilote *pilotes = NULL;
int nbPilotes = 0;
int capacitePilotes = 0;

Ecurie *ecuries = NULL;
int nbEcuries = 0;
int capaciteEcuries = 0;

GrandPrix gp[MAX_GP];
int nbGrandPrix = 0;
int capaciteGrandPrix = 0;


void ajouterPilote(const Pilote *pilote) {
    if(pilotes == NULL) {
        capacitePilotes = 10;
        pilotes = malloc(capacitePilotes * sizeof(Pilote));
        if (pilotes == NULL) {
            printf("erreur de memoire \n");
            return;
        }
    }
    if (nbPilotes >= capacitePilotes) {
        capacitePilotes *= 2;
        Pilote *tmp = realloc(pilotes,capacitePilotes * sizeof(Pilote));
        if (tmp == NULL) {
            printf("erreur reallocation de memoire\n");
            return;
        }
        pilotes = tmp;
    }
    pilotes[nbPilotes++] = *pilote;
}

void ajouterEcurie(const Ecurie *ecurie) {
    if (!ecuries) {
        capaciteEcuries = 10;
        ecuries = malloc(capaciteEcuries * sizeof(Ecurie));
        if (!ecuries) { printf("Erreur memoire\n"); return; }
    }
    if (nbEcuries >= capaciteEcuries) {
        capaciteEcuries *= 2;
        Ecurie *tmp = realloc(ecuries, capaciteEcuries * sizeof(Ecurie));
        if (!tmp) { printf("Erreur realloc\n"); return; }
        ecuries = tmp;
    }
    ecuries[nbEcuries++] = *ecurie;
}

void initialisation(void){


   if (pilotes == NULL) {
       // Initialisation du tableau dynamique de pilotes
       capacitePilotes = 10;
       pilotes = malloc(capacitePilotes * sizeof(Pilote));
       if (pilotes == NULL) {


           printf("Erreur allocation mémoire pour les pilotes\n");
           exit(1);
       }
   }
// Initialisation des écuries
    Ecurie e1 = {"Red Bull","United Kingdom",331,1997,"Laurent Mekies",1};
    Ecurie e2 = {"Ferrari","Italie",334,1950,"Frederic Vasseur",1};
    Ecurie e3 = {"Mercedes","United Kingdom",341,1970,"Toto Wolff",1};
    Ecurie e4 = {"McLaren","United Kingdom",678,1966,"Andrea Stella",1};
    Ecurie e5 = {"Alpine","United Kingdom",20,1986,"Flavio Briatore",1};
    ajouterEcurie(&e1);ajouterEcurie(&e2);ajouterEcurie(&e3);ajouterEcurie(&e4);ajouterEcurie(&e5);


    Pilote p[] = {
    {"Verstappen","Max","Belgium","Red Bull",306,1,29,1},
    {"Tsunoda","Yuki","Japan","Red Bull",28,22,25,1},
    {"Leclerc","Charles","Monaco","Ferrari",192,16,28,1},
    {"Hamilton","Lewis","United Kingdom","Ferrari",142,44,40,1},
    {"Russell","George","United Kingdom","Mercedes",258,63,27,1},
    {"Antonelli","Kimi","Italy","Mercedes",97,12,19,1},
    {"Piastri","Oscar","Australia","McLaren",356,81,24,1},
    {"Norris","Lando","United Kingdom","McLaren",357,4,25,1},
    {"Gasly","Pierre","France","Alpine",20,10,29,1},
    {"Colapinto","Franco","Argentina","Alpine",0,43,22,1},
    };

    for (int i = 0; i < (int)(sizeof(p)/sizeof(p[0])); i++) {
        ajouterPilote(&p[i]);
    }


    //GrandPrix gp1;
    GrandPrix gp1 = {0};
    strcpy(gp1.NomCircuit, "Circuit de Miami");
    strcpy(gp1.Pays,"Miami");
    gp1.NombreTours =57;
    gp1.Date.Jour =1;
    gp1.Date.Mois=5;
    gp1.Date.Annee=2025;
    gp1.Horaire.Heure=22;
    gp1.Horaire.Minute=0;
    gp1.NombreResultats=9;
    gp1.Actif=1;

   ResultatCourse resultat1[] = {
       {"Piastri","Oscar","Australia",1,"1:28:51.587",25},
       {"Norris","Lando","United Kingdom",2,"1:28:56.217",18},
       {"Russell","George","United Kingdom",3,"1:29:29.231",15},
       {"Verstappen","Max","Belgium",4,"1:29:31.543",12},
       {"Antonelli","Kimi","Italy",6,"1:29:47.089",8},
       {"Leclerc","Charles","Monaco",7,"1:29:48.623",6},
       {"Hamilton","Lewis","United Kingdom",8,"1:29:51.773",4},
       {"Tsunoda","Yuki","Japan",10,"1:30:06.021",1},
       {"Gasly","Pierre","France",13,"1:30:22.032",0},
   };
    for (int i = 0; i < gp1.NombreResultats; i++) {
        gp1.Resultats[i] = resultat1[i];
    }

    gp[nbGrandPrix++] = gp1;

    //GrandPrix gp2;
    GrandPrix gp2 ;
    strcpy(gp2.NomCircuit,"Circuit d'Australie");
    strcpy(gp2.Pays,"Australie");
    gp2.NombreTours =58;
    gp2.Date.Jour =13;
    gp2.Date.Mois=3;
    gp2.Date.Annee=2025;
    gp2.Horaire.Heure=5;
    gp2.Horaire.Minute=0;
    gp2.NombreResultats=9;
    gp2.Actif=1;

ResultatCourse resultat2[] = {
    {"Norris","Lando","United Kingdom",1,"1:42:06.304", 25},
    {"Verstappen","Max","Belgium",2,"1:42:07.199",18},
    {"Russell","George","United Kingdom",3,"1:42:14.785",15},
    {"Antonelli","Kimi","Italy",4,"1:42:16.439",12},
    {"Leclerc","Charles","Monaco",8,"1:42:26.130",4},
    {"Piastri","Oscar","Australia",9,"1:42:26.752",2},
    {"Hamilton","Lewis","United Kingdom",10,"1:42:28.777",1},
    {"Gasly","Pierre","France",11,"1:42:32.806",0},
    {"Tsunoda","Yuki","Japan",12,"1:42:36.188",0},

};
 for (int i = 0; i < gp2.NombreResultats; i++) {
     gp2.Resultats[i] = resultat2[i];
 }
    gp[nbGrandPrix++] = gp2;

    //GrandPrix gp3;
    GrandPrix gp3 = {0};
    strcpy(gp3.NomCircuit,"Circuit de Monaco");
    strcpy(gp3.Pays,"Monaco");
    gp3.NombreTours =78;
    gp3.Date.Jour =22;
    gp3.Date.Mois=5;
    gp3.Date.Annee=2025;
    gp3.Horaire.Heure=15;
    gp3.Horaire.Minute=0;
    gp3.NombreResultats=10;
    gp3.Actif=1;


ResultatCourse resultat3[] = {
    {"Norris","Lando","United Kingdom",1,"1:40:33.843",25},
    {"Leclerc","Charles","Monaco",2,"1:40:36.974",18},
    {"Piastri","Oscar","Australia",3,"1:40:37.501",15},
    {"Verstappen","Max","Belgium",4,"1:40:54.415",12},
    {"Hamilton","Lewis","United Kingdom",5,"1:41:25.230",10},
    {"Russell","George","United Kingdom",11,"+2lap 1:41:07.687",0},
    {"Colapinto","Franco","Argentina",13,"+2lap 1:41:30.957",0},
    {"Tsunoda","Yuki","Japan",17,"+2lap 1:41:45.692",0},
    {"Antonelli","Kimi","Italy",18,"1:40:42.252",0},
    {"Gasly","Pierre","France",0,"+71lap 10:57.609",0},
    };
    for (int i = 0; i < gp3.NombreResultats; i++) {
        gp3.Resultats[i] = resultat3[i];
    }
    gp[nbGrandPrix++] = gp3;
}



