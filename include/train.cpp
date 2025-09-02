	#include "Train.h"
#include <iostream>

// Constructeur
Train::Train(int numero, const string& depart, const string& arrivee,
             const string& horaireDep, const string& horaireArr, int capacite)
    : numeroTrain(numero), villeDepart(depart), villeArrivee(arrivee),
      horaireDepart(horaireDep), horaireArrivee(horaireArr), capacite(capacite),
      placesLibres(capacite) {}

// Méthode pour vérifier la disponibilité
bool Train::verifierDisponibilite() const {
    return placesLibres > 0;
}

// Méthode pour réserver une place
void Train::reserverPlace() {
    if (verifierDisponibilite()) {
        placesLibres--;
        cout << "Place réservée avec succès. Places restantes : " << placesLibres << endl;
    } else {
        cout << "Aucune place disponible pour ce train." << endl;
    }
}

// Méthode pour annuler une réservation
void Train::annulerReservation() {
    if (placesLibres < capacite) {
        placesLibres++;
        cout << "Réservation annulée. Places restantes : " << placesLibres << endl;
    } else {
        cout << "Aucune réservation à annuler." << endl;
    }
}

// Méthode pour afficher les informations du train
void Train::afficherInfosTrain() const {
    cout << "Train n°" << numeroTrain << ": "
         << "Départ : " << villeDepart << " -> "
         << "Arrivée : " << villeArrivee << "\n"
         << "Départ : " << horaireDepart << ", Arrivée : " << horaireArrivee << "\n"
         << "Capacité : " << capacite << ", Places disponibles : " << placesLibres << endl;
}

// Getters
int Train::getNumeroTrain() const { return numeroTrain; }
string Train::getVilleDepart() const { return villeDepart; }
string Train::getVilleArrivee() const { return villeArrivee; }
string Train::getHoraireDepart() const { return horaireDepart; }
string Train::getHoraireArrivee() const { return horaireArrivee; }
int Train::getCapacite() const { return capacite; }
int Train::getPlacesLibres() const { return placesLibres; }

// Setters
void Train::setNumeroTrain(int numero) { numeroTrain = numero; }
void Train::setVilleDepart(const string& ville) { villeDepart = ville; }
void Train::setVilleArrivee(const string& ville) { villeArrivee = ville; }
void Train::setHoraireDepart(const string& horaire) { horaireDepart = horaire; }
void Train::setHoraireArrivee(const string& horaire) { horaireArrivee = horaire; }
void Train::setCapacite(int capacite) {
    if (capacite >= 0) {
        this->capacite = capacite;
        if (placesLibres > capacite) {
            placesLibres = capacite; // Ajuster les places disponibles
        }
    }
}



// Destructeur
Train::~Train() {
    cout << "Destructeur appelé pour le train n°" << numeroTrain << endl;
}
