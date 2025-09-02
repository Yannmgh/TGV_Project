#ifndef TRAIN_H
#define TRAIN_H
#include <vector>

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

class Train {
private:
    int numeroTrain;
    string villeDepart;
    string villeArrivee;
    string horaireDepart;
    string horaireArrivee;
    int capacite;
    int placesLibres;

public:
    // Constructeur
    Train(int numero, const string& depart, const string& arrivee,
          const string& horaireDep, const string& horaireArr, int capacite);

    // Méthodes principales
    bool verifierDisponibilite() const;
    void reserverPlace();
    void annulerReservation();
    void afficherInfosTrain() const;

    // Getters
    int getNumeroTrain() const;
    string getVilleDepart() const;
    string getVilleArrivee() const;
    string getHoraireDepart() const;
    string getHoraireArrivee() const;
    int getCapacite() const;
    int getPlacesLibres() const;

    // Setters
    void setNumeroTrain(int numero);
    void setVilleDepart(const string& ville);
    void setVilleArrivee(const string& ville);
    void setHoraireDepart(const string& horaire);
    void setHoraireArrivee(const string& horaire);
    void setCapacite(int capacite);

    //lecture des fichiers txt


//////////////////////////////


    // Destructeur
    ~Train();
};

#endif // TRAIN_H
