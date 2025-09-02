#ifndef PASSAGER_H
#define PASSAGER_H

#include "Billet.h"
#include <string>
#include <vector>
#include <fstream>
#include <iostream>
#include <sstream>


using namespace std;

class Passager {
private:
    std::string nom;
    std::string prenom;
    int identifiant;
    std::vector<Billet*> reservations;
    std::vector<Billet*> historiqueReservations;
    static int compteurIdentifiant;

    void ajouterHistorique(Billet* billet);

public:
    // Constructeur par défaut
    Passager()
        : nom("Inconnu"), prenom("Inconnu"), identifiant(++compteurIdentifiant) {}

    // Constructeur avec paramètres
    Passager(const std::string& nom, const std::string& prenom)
        : nom(nom), prenom(prenom), identifiant(++compteurIdentifiant) {}


    std::string getNom() const;
    std::string getPrenom() const;
    void setNom(const string& n);
    void setPrenom(const string& prenom);
    int getIdentifiant() const;
    void ajouterReservation(Billet* billet);
    void ajouterReservationTerminee(Billet* billet);
    void confirmerReservation(int numeroBillet);
    void afficherToutHistoriqueEtReservations() const;
    bool annulerReservation(int numeroBillet);
    void afficherInfos() const;
    void afficherReservations() const;
    void afficherHistorique() const;
    void filtrerHistorique(const std::string& critere) const;




};

#endif // PASSAGER_H
