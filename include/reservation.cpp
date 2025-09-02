#include "Reservation.h"
#include <iostream>
#include <ctime>

Reservation::Reservation(int num, const std::string& nom, const std::string& prenom, const std::string& email, const std::string& dateVoyage, const Billet& b)
    : numeroReservation(num), nomPassager(nom), prenomPassager(prenom), email(email), dateVoyage(dateVoyage), billet(b), confirmee(false) {
    time_t now = time(0);
    char* dt = ctime(&now);
    dateReservation = std::string(dt);
}

void Reservation::confirmerReservation() {
    if (!confirmee) {
        confirmee = true;
        std::cout << "Reservation confirmee pour : " << nomPassager << " " << prenomPassager << std::endl;
    } else {
        std::cout << "La reservation a déjà été confirmee.\n";
    }
}

void Reservation::annulerReservation() {
    if (confirmee) {
        confirmee = false;
        std::cout << "Reservation annulee pour : " << nomPassager << " " << prenomPassager << std::endl;
    } else {
        std::cout << "Aucune reservation confirmee à annuler.\n";
    }
}

void Reservation::afficherDetails() const {
    std::cout << "\nDetails de la réservation :\n";
    std::cout << "Numero de réservation : " << numeroReservation << std::endl;
    std::cout << "Nom : " << nomPassager << ", Prenom : " << prenomPassager << std::endl;
    std::cout << "Email : " << email << std::endl;
    std::cout << "Départ : " << billet.getDepart() << ", Destination : " << billet.getDestination() << std::endl;
    std::cout << "Type de billet : " << billet.getTypeBillet() << std::endl;
    std::cout << "Prix : " << billet.getPrix() << " €\n";
    std::cout << "Date de reservation : " << dateReservation;
    std::cout << "Date de voyage : " << dateVoyage << std::endl;
    std::cout << "Statut : " << (confirmee ? "Confirmée" : "Non confirmée") << std::endl;
}
