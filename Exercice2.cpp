#include <iostream>
#include <string>
using namespace std;

class Employe {
private:
    string matricule, nom, prenom;
    int categorie, anciennete;
    double heures;

public:
    void saisir() {
        cout << "Matricule : ";
        cin >> matricule;

        cout << "Nom : ";
        cin >> nom;

        cout << "Prenom : ";
        cin >> prenom;

        cout << "1. Ouvrier" << endl;
        cout << "2. Technicien" << endl;
        cout << "3. Cadre" << endl;
        cin >> categorie;

        cout << "Heures travaillees : ";
        cin >> heures;

        cout << "Anciennete : ";
        cin >> anciennete;
    }

    double calculerSalaire() {
        double taux;
        double salaireBase;
        double heuresSup = 0;
        double prime;
        double salaire;

        if (categorie == 1)
            taux = 25;
        else if (categorie == 2)
            taux = 40;
        else
            taux = 60;

        if (heures > 160) {
            salaireBase = 160 * taux;
            heuresSup = (heures - 160) * taux * 1.25;
        }
        else {
            salaireBase = heures * taux;
        }

        prime = salaireBase * anciennete * 0.01;

        salaire = salaireBase + heuresSup + prime;

        return salaire;
    }

    void afficher() {
        cout << "----- Fiche de paie -----" << endl;
        cout << "Matricule : " << matricule << endl;
        cout << "Nom : " << nom << endl;
        cout << "Prenom : " << prenom << endl;
        cout << "Categorie : " << categorie << endl;
        cout << "Heures : " << heures << endl;
        cout << "Anciennete : " << anciennete << endl;
        cout << "Salaire : " << calculerSalaire() << " DH" << endl;
    }
};

int main() {
    Employe e;
    int n;
    double total = 0;

    cout << "Nombre des employes : ";
    cin >> n;

    if (n <= 0)
        return 0;

    for (int i = 0; i < n; i++) {
        e.saisir();
        e.afficher();

        total = total + e.calculerSalaire();
    }

    cout << "----- Bilan global -----" << endl;
    cout << "Nombre des employes : " << n << endl;
    cout << "Masse salariale : " << total << " DH" << endl;
    cout << "Salaire moyen : " << total / n << " DH" << endl;

    return 0;
}