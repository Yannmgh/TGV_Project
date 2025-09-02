    #include "Passager.h"
    #include <iostream>
#include <algorithm> // Pour std::find

    // Initialisation du compteur d'identifiants
    int Passager::compteurIdentifiant = 1;

    /* Constructeur
    Passager::Passager(const std::string& n, const std::string& p)
        : nom(n), prenom(p), identifiant(compteurIdentifiant++) {}*/

    // Getters
    std::string Passager::getNom() const {
        return nom;
    }

    std::string Passager::getPrenom() const {
        return prenom;
    }

    int Passager::getIdentifiant() const {
        return identifiant;
    }

    // Méthodes
    void Passager::ajouterReservation(Billet* billet) {
        reservations.push_back(billet);
    }

    /*bool Passager::annulerReservation(int numeroBillet) {
        for (auto it = reservations.begin(); it != reservations.end(); ++it) {
            if ((*it)->getNumeroBillet() == numeroBillet) { // Utilise la méthode correcte
                ajouterHistorique(*it);
                reservations.erase(it);
                std::cout << "Réservation annulée.\n";
                return;
            }
        }
        std::cout << "Billet non trouvé.\n";
    }*/

    bool Passager::annulerReservation(int numeroBillet) {
        for (auto it = reservations.begin(); it != reservations.end(); ++it) {
            if ((*it)->getNumeroBillet() == numeroBillet) {
                ajouterHistorique(*it);
                reservations.erase(it);
                std::cout << "Réservation annulée et ajoutée à l'historique.\n";
                return true;
            }
        }
        std::cout << "Billet non trouvé.\n";
        return false;
    }





    void Passager::afficherInfos() const {
        std::cout << "Nom : " << nom << "\nPrénom : " << prenom << "\nIdentifiant : " << identifiant << std::endl;
    }

    void Passager::afficherReservations() const {
        if (reservations.empty()) {
            std::cout << "Aucune réservation.\n";
            return;
        }
        std::cout << "Réservations du passager :\n";
        for (const auto& billet : reservations) {
            billet->afficherDetailsBillet();
        }
    }

    /*void Passager::ajouterHistorique(Billet* billet) {
        historiqueReservations.push_back(billet);
    }*/
void Passager::ajouterHistorique(Billet* billet) {
        if (billet) {
            historiqueReservations.push_back(billet);
        }
    }

// méthode pour déplacer automatiquement les billets confirmés
// vers l'historique après une utilisation ou après une action définie
void Passager::ajouterReservationTerminee(Billet* billet) {
        ajouterHistorique(billet);
        auto it = std::find(reservations.begin(), reservations.end(), billet);
        if (it != reservations.end()) {
            reservations.erase(it);
        }
    }

void Passager::afficherHistorique() const {
        if (historiqueReservations.empty()) {
            std::cout << "Aucun historique trouvé.\n";
            return;
        }
        std::cout << "Historique des tickets :\n";
        for (const auto& billet : historiqueReservations) {
            if (billet) {
                billet->afficherDetailsBillet();
            } else {
                std::cout << "Erreur : billet null dans l'historique.\n";
            }
        }
    }


    void Passager::filtrerHistorique(const std::string& critere) const {
        bool found = false;
        for (const auto& billet : historiqueReservations) {
            if (billet->getTypeClasse() == critere || billet->getDateVoyage() == critere) {
                billet->afficherDetailsBillet();
                found = true;
            }
        }
        if (!found) {
            std::cout << "Aucun ticket ne correspond à ce critère.\n";
        }
    }

void Passager::confirmerReservation(int numeroBillet) {
        for (auto it = reservations.begin(); it != reservations.end(); ++it) {
            if ((*it)->getNumeroBillet() == numeroBillet) {
                ajouterHistorique(*it);
                reservations.erase(it);
                std::cout << "Réservation confirmée et ajoutée à l'historique.\n";
                return;
            }
        }
        std::cout << "Billet non trouvé.\n";
    }

void Passager::afficherToutHistoriqueEtReservations() const {
        std::cout << "\n======= Récapitulatif des Réservations =======\n";

        // Affichage des réservations en cours
        std::cout << "\n--- Réservations en cours ---\n";
        if (reservations.empty()) {
            std::cout << "Aucune réservation en cours.\n";
        } else {
            for (const auto& billet : reservations) {
                if (billet) {
                    billet->afficherDetailsBillet();
                }
            }
        }

        // Affichage de l'historique des réservations
        std::cout << "\n--- Historique des Réservations ---\n";
        if (historiqueReservations.empty()) {
            std::cout << "Aucun historique trouvé.\n";
        } else {
            for (const auto& billet : historiqueReservations) {
                if (billet) {
                    billet->afficherDetailsBillet();
                }
            }
        }

        std::cout << "=============================================\n";
    }







void Passager::setNom(const string &n) {
         nom = n;
    }

void Passager::setPrenom(const string &p) {
        prenom = p;
    }

