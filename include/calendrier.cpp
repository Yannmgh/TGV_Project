#include "Calendrier.h"
#include <iostream>

void Calendrier::ajouterTrain(const Train& train) {
    trains.push_back(train);
}

void Calendrier::afficherCalendrier() const {
    cout << "Calendrier des trains :" << endl;
    for (const auto& train : trains) {
        train.afficherInfosTrain();
        
    }
}

void Calendrier::rechercherTrainsParDate(const string& date) const {
    cout << "Trains disponibles pour la date : " << date << endl;
    bool trouve = false;
    for (const auto& train : trains) {
        if (train.getHoraireDepart().find(date) != string::npos) {
            train.afficherInfosTrain();
            trouve = true;
        }
    }
    if (!trouve) {
        cout << "Aucun train trouvé pour cette date." << endl;
    }
}

