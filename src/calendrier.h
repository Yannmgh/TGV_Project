#ifndef CALENDRIER_H
#define CALENDRIER_H

#include "Train.h"
#include <vector>
#include <string>
using namespace std;

class Calendrier {
private:
    vector<Train> trains; // Liste des trains

public:
    const std::vector<Train>& getTrains() const {
        return trains; //pour accéder à la liste des trains
    }

    //
    Train* getTrainParNumero(int numero) {
        for (auto& train : trains) {
            if (train.getNumeroTrain() == numero) {
                return &train;
            }
        }
        return nullptr; // Retourne nullptr si aucun train n'est trouvé
    }
    void ajouterTrain(const Train& train);
    void afficherCalendrier() const;
    void rechercherTrainsParDate(const string& date) const;

};

#endif