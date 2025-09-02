//
// Created by HP on 07/12/2024.
//

#include <fstream>
#include <sstream>
#include <iostream>
#include "bdd.h"

// Charger les trains
void bdd::chargerTrains(std::vector<Train>& trains, const std::string& fichier) {
    std::ifstream file(fichier);
    if (!file.is_open()) {
        std::cerr << "Erreur : Impossible d'ouvrir le fichier " << fichier << std::endl;
        return;
    }

    std::string ligne;
    while (std::getline(file, ligne)) {
        std::stringstream ss(ligne);
        std::string numero, depart, arrivee, horaireDep, horaireArr;
        int capacite, placesLibres;

        std::getline(ss, numero, ';');
        std::getline(ss, depart, ';');
        std::getline(ss, arrivee, ';');
        std::getline(ss, horaireDep, ';');
        std::getline(ss, horaireArr, ';');
        ss >> capacite >> placesLibres;

        trains.emplace_back(stoi(numero), depart, arrivee, horaireDep, horaireArr, capacite);
        trains.back().getPlacesLibres();
    }
    file.close();
}

// Sauvegarder les trains
void bdd::sauvegarderTrains(const std::vector<Train>& trains, const std::string& fichier) {
    std::ofstream file(fichier, std::ios::trunc);
    if (!file.is_open()) {
        std::cerr << "Erreur : Impossible d'ouvrir le fichier " << fichier << std::endl;
        return;
    }

    for (const auto& train : trains) {
        file << train.getNumeroTrain() << ";" << train.getVilleDepart() << ";" << train.getVilleArrivee() << ";"
             << train.getHoraireDepart() << ";" << train.getHoraireArrivee() << ";" << train.getCapacite() << ";"
             << train.getPlacesLibres() << std::endl;
    }
    file.close();
}

// Charger les passagers
void bdd::chargerPassagers(std::vector<Passager>& passagers, const std::string& fichier) {
    std::ifstream file(fichier);
    if (!file.is_open()) {
        std::cerr << "Erreur : Impossible d'ouvrir le fichier " << fichier << std::endl;
        return;
    }

    std::string ligne;
    while (std::getline(file, ligne)) {
        std::stringstream ss(ligne);
        std::string id, nom, prenom, billets;
        std::getline(ss, id, ';');
        std::getline(ss, nom, ';');
        std::getline(ss, prenom, ';');
        std::getline(ss, billets, ';');

        Passager passager(nom, prenom);
        passager.getIdentifiant();
        // Ajouter les billets (à compléter)
        passagers.push_back(passager);
    }
    file.close();
}

// Sauvegarder les passagers
void bdd::sauvegarderPassagers(const std::vector<Passager>& passagers, const std::string& fichier) {
    std::ofstream file(fichier, std::ios::trunc);
    if (!file.is_open()) {
        std::cerr << "Erreur : Impossible d'ouvrir le fichier " << fichier << std::endl;
        return;
    }

    for (const auto& passager : passagers) {
        file << passager.getIdentifiant() << ";" << passager.getNom() << ";" << passager.getPrenom() << ";";
        // Ajouter les billets (à compléter)
        file << std::endl;
    }
    file.close();
}

