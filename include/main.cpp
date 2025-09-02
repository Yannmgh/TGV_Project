#include <iostream>
#include <cstdlib>
#include "Billet.h"
#include "Train.h"
#include "Passager.h"
#include "Reservation.h"
#include "Calendrier.h"


using namespace std;

// Sauvegarde des passagers et leur classe dans un fichier
void sauvegarderPassager(const std::vector<Passager*>& passagers) {
    fstream fichier_passager;
    fichier_passager.open("passager.txt", ios::out);
    if (!fichier_passager.is_open()) {
        cerr << "Erreur lors de l'ouverture du fichier passager.txt" << endl;
    } else {
        for (Passager* each_passager : passagers) {
            fichier_passager << each_passager->getNom() << ";";
            fichier_passager << each_passager->getPrenom() << ";";
            fichier_passager << each_passager->getIdentifiant() << ";";
            fichier_passager << endl;
        }
        fichier_passager.close(); // Fermer le fichier après utilisation
    }
}






int main() {
    Calendrier calendrier;

    // Ajout de trains pour tester le calendrier
    calendrier.ajouterTrain(Train(1, "Paris", "Lyon", "2024-11-25 08:00", "2024-11-25 12:00", 100));
    calendrier.ajouterTrain(Train(2, "Marseille", "Nice", "2024-11-25 10:00", "2024-11-25 12:30", 50));
    calendrier.ajouterTrain(Train(3, "Lille", "Paris", "2024-11-25 14:00", "2024-11-25 17:00", 120));

    cout << "Bienvenue dans le système de réservation de billets de train !\n";

    Passager passager;
    cout << "Entrez votre nom : ";
    string nom;
    cin >> nom;
    cout << "Entrez votre prénom : ";
    string prenom;
    cin >> prenom;
    passager.setNom(nom);
    passager.setPrenom(prenom);
    // Sauvegarder du passager
    vector<Passager*> liste_passagers = { &passager };
    sauvegarderPassager(liste_passagers);

    bool continuer = true;
    while (continuer) {
        cout << "\nMenu principal :\n";
        cout << "1. Réserver un billet\n";
        cout << "2. Annuler une réservation\n";
        cout << "3. Afficher l'historique\n";
        cout << "4. Quitter\n";
        cout << "Votre choix : ";
        int choix;
        cin >> choix;

        switch (choix) {
            case 1: {
                calendrier.afficherCalendrier();

                cout << "Entrez le numéro du train à réserver : ";
                int numeroTrain;
                cin >> numeroTrain;

                Train* trainChoisi = calendrier.getTrainParNumero(numeroTrain);
                if (!trainChoisi) {
                    cout << "Train introuvable.\n";
                    break;
                }

                if (!trainChoisi->verifierDisponibilite()) {
                    cout << "Desole, ce train est complet. Veuillez choisir un autre train.\n";
                    break;
                }

                cout << "Entrez le type de billet (1 pour Première classe, 2 pour Deuxième classe) : ";
                int typeBilletInt;
                cin >> typeBilletInt;
                string typeBillet = (typeBilletInt == 1) ? "Première classe" : "Deuxième classe";

                cout << "Entrez la date de voyage (format : JJ/MM/AAAA) : ";
                string dateVoyage;
                cin >> dateVoyage;

                Billet* billet = new Billet(trainChoisi->getVilleDepart(), trainChoisi->getVilleArrivee(), typeBillet);
                trainChoisi->reserverPlace();
                passager.ajouterReservation(billet);


                cout << "Reservation reussie pour le train numero " << numeroTrain << ".\n";
                break;
            }

            case 2: {
                cout << "Voici vos réservations actuelles :\n";
                passager.afficherToutHistoriqueEtReservations();



                cout << "Entrez le numéro du billet à annuler : ";
                int numeroBillet;
                cin >> numeroBillet;

                if (passager.annulerReservation(numeroBillet)) {
                    Train* trainAssocie = calendrier.getTrainParNumero(numeroBillet);
                    if (trainAssocie) {
                        trainAssocie->setCapacite(100);
                    }
                    cout << "Réservation annulée avec succès.\n";
                } else {
                    cout << "Réservation introuvable.\n";
                }
                break;
            }

            case 3: {
                cout << "Voici l'historique de vos réservations :\n";
                passager.afficherToutHistoriqueEtReservations();

                break;
            }

            case 4:
                cout << "Merci d'avoir utilisé le système de réservation. Au revoir !\n";
                continuer = false;
                break;

            default:
                cout << "Choix invalide. Veuillez réessayer.\n";
        }
    }

    return 0;
}
