#ifndef BILLET_H
#define BILLET_H

#include <string>
using namespace std;

class Billet {
private:

    std::string depart;
    std::string destination;
    std::string typeBillet;


public:
    Billet(const std::string& dep, const std::string& dest, const std::string& type);
    double prix; // il était private
    double calculerPrix();
    std::string getDepart() const;
    std::string getDestination() const;
    std::string getTypeBillet() const; // à revoir
    double getPrix() const;

    int getNumeroBillet() const;
    void afficherDetailsBillet() const ;

    string getTypeClasse() const;
    string getDateVoyage() const;
};

#endif // BILLET_H
