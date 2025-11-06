#ifndef INITIALISATION_H
#define INITIALISATION_H

#define MAX_STR 100
#define MAX_ECURIES 100
#define MAX_GP 100
#define MAX_GRAND_PRIX 50


typedef struct {
    int Heure;
    int Minute;

}Heure;

typedef struct {
    int Jour;
    int Mois;
    int Annee;
}Date;

typedef struct {
    char NomPilote[50];
    char PrenomPilote[50];
    char Nationalite[50];
    int Position;
    char TempsRealise[20];
    int PointsObtenus;
    int piloteId;

}ResultatCourse;

typedef struct {
    char NomCircuit[50];
    char Pays[MAX_GP];
    int NombreTours;
    Date Date;
    Heure Horaire;
    ResultatCourse Resultats[MAX_GP];
    int NombreResultats;
    int Actif;
    int i;
}GrandPrix;

typedef struct {
    char Nom[MAX_STR];
    char Pays[MAX_STR];
    int Points;
    int AnneeCreation;
    char Directeur[MAX_STR];
    int Actif;
    int nbGp;

}Ecurie;

typedef struct{
    char Nom[MAX_STR];
    char Prenom[MAX_STR];
    char Nationalite[MAX_STR];
    char Ecurie[MAX_STR];
    int Points;
    int Numero;
    int Age;
    int Actif;
    int piloteId;
    int Position;
} Pilote;



extern Ecurie *ecuries;
extern int nbEcuries;
extern int capaciteEcuries;

extern Pilote *pilotes;
extern int nbPilotes;
extern int capacitePilotes;

extern GrandPrix grandPrix;
extern int nbGrandPrix;
extern int capaciteGrandPrix;


extern GrandPrix gp[MAX_GP];




void ajouterPilote(const Pilote *pilote);
void ajouterEcurie(const Ecurie *ecuries);

void initialisation(void);




#endif