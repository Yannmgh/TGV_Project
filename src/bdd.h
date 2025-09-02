//
// Created by HP on 07/12/2024.
//

#ifndef BDD_H
#define BDD_H

#include "train.h"
#include "Passager.h"
#include "Billet.h"
#include <vector>
#include <string>
#include "Reservation.h"


class bdd {
public:
    static void chargerTrains(std::vector<Train>& trains, const std::string& fichier);
    static void sauvegarderTrains(const std::vector<Train>& trains, const std::string& fichier);

    static void chargerPassagers(std::vector<Passager>& passagers, const std::string& fichier);
    static void sauvegarderPassagers(const std::vector<Passager>& passagers, const std::string& fichier);

    static void chargerReservations(std::vector<Reservation>& reservations, const std::string& fichier);
    static void sauvegarderReservations(const std::vector<Reservation>& reservations, const std::string& fichier);
};





#endif //BDD_H
