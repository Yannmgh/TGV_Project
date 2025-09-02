#include <iostream>

#include "Billet.h"

// Constructeur
Billet::Billet(const std::string& dep, const std::string& dest, const std::string& type)
    : depart(dep), destination(dest), typeBillet(type) {
    prix = calculerPrix();
}

// Méthode pour calculer le prix
double Billet::calculerPrix() {
    const double prixBase = 20.0;
    const double tarifDistance = 0.05;

    double distance = 0.0;

    // Définir la distance en fonction du départ et de la destination
    if (depart == "Paris" && destination == "Lyon") {
        distance = 460.0;
    } else if (depart == "Marseille" && destination == "Nice") {
        distance = 360.0;
    } else if (depart == "Lille" && destination == "Paris") {
        distance = 330.0;
    } else {
        // Gestion des cas où le trajet n'est pas reconnu
        return 0.0; // Retourne un prix nul si la combinaison n'existe pas
    }

    double prixFinal = prixBase + (tarifDistance * distance);

    // Ajuster le prix selon le type de billet
    if (typeBillet == "1") { // Première classe
        prixFinal *= 1.5; // Par exemple, 50% plus cher
    } else if (typeBillet == "2") { // Deuxième classe
        prixFinal *= 1.0; // Pas de changement pour la deuxième classe
    }

    return prixFinal;
}

// Méthodes d'accès
std::string Billet::getDepart() const {
    return depart;
}

std::string Billet::getDestination() const {
    return destination;
}

std::string Billet::getTypeBillet() const {
    return typeBillet;
}

double Billet::getPrix() const {
    return prix;
}

int Billet::getNumeroBillet() const {
    static int numero = 1; // Numérotation automatique fictive
    return numero++;
}

void Billet::afficherDetailsBillet() const {
    std::cout << "Départ : " << depart << ", Destination : " << destination
              << ", Type : " << (typeBillet == "1" ? "Première classe" : "Deuxième classe")
              << ", Prix : " << prix << " €\n";
}

std::string Billet::getTypeClasse() const {
    return typeBillet;
}

std::string Billet::getDateVoyage() const {
    return "2024-11-25"; // Date fictive pour test
}
