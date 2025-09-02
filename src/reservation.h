#ifndef RESERVATION_H
#define RESERVATION_H

#include "Billet.h"
#include <string>
#include <vector>
#include <fstream>
#include <iostream>
#include <sstream>

class Reservation {
private:
    int numeroReservation;
    std::string nomPassager;
    std::string prenomPassager;
    std::string email;
    std::string dateReservation;
    std::string dateVoyage;
    Billet billet;
    bool confirmee;

public:
    Reservation(int num, const std::string& nom, const std::string& prenom, const std::string& email, const std::string& dateVoyage, const Billet& b);
    void confirmerReservation();
    void annulerReservation();
    void afficherDetails() const;



};

#endif // RESERVATION_H
