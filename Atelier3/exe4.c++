#include <iostream>
#include <string>
using namespace std;


class Client {
private:
    int id;
    string nom;
    string prenom;

public:
    
    Client() : id(0), nom(""), prenom("") {
        cout << " Constructeur Client (vide)" << endl;
    }

    
    Client(int id, string nom, string prenom) : id(id), nom(nom), prenom(prenom) {
        cout << " Constructeur Client (avec parametres)" << endl;
    }

    
    Client(const Client& c) {
        id = c.id;
        nom = c.nom;
        prenom = c.prenom;
        cout << "Constructeur de copie Client" << endl;
    }

    
    ~Client() {
        cout << " Destructeur Client : " << nom << " " << prenom << endl;
    }

    void afficher() const {
        cout << " Client ID: " << id << ", Nom: " << nom << ", Prenom: " << prenom << endl;
    }
};


class Compte {
private:
    int numero;
    float solde;
    Client* client; 
    static int nbComptes; 

public:
    
    Compte() {
        numero = 0;
        solde = 0.0;
        client = nullptr;
        nbComptes++;
        cout << "Constructeur Compte (vide)" << endl;
    }

    
    Compte(int num, float s, const Client& c) {
        numero = num;
        solde = s;
        client = new Client(c); 
        nbComptes++;
        cout << " Constructeur Compte (avec parametres)" << endl;
    }

    Compte(const Compte& c) {
        numero = c.numero;
        solde = c.solde;
        client = new Client(*(c.client)); 
        nbComptes++;
        cout << " Constructeur de copie Compte" << endl;
    }

    
    ~Compte() {
        delete client;
        nbComptes--;
        cout << " Destructeur Compte numero " << numero << " execute." << endl;
    }

    
    void afficher() const {
        cout << " Compte numero: " << numero << ", Solde: " << solde << " MAD" << endl;
        if (client)
            client->afficher();
        else
            cout << "Aucun client associe."  << endl;
    }

   
    static void afficherNbComptes() {
        cout << " Nombre total de comptes existants : " << nbComptes << endl;
    }

    
    float getSolde() const { return solde; }
    void setSolde(float s) { solde = s; }
};


int Compte::nbComptes = 0;


inline float calculInteret(float solde, float taux) {
    return solde + solde * (taux / 100);
}


int main() {
    cout << "=== Programme de gestion des comptes bancaires ===" << endl;

    
    Client c1(1, "alaoui", "ghali");
    Client c2(2, "arzyne", "oualae");

    
    Compte comp1(1001, 2500.0, c1);
    Compte comp2(1002, 4300.0, c2);

    Compte::afficherNbComptes();

    cout << "\n=== Affichage des comptes ===" << endl;
    comp1.afficher();
    comp2.afficher();

    
    cout << "\n=== Copie du compte comp1 dans comp3 ===" << endl;
    Compte comp3 = comp1;

    Compte::afficherNbComptes();

   
    cout << "\n=== Application des interets ===" << endl;
    float taux = 5.0; 
    float nouveauSolde = calculInteret(comp1.getSolde(), taux);
    comp1.setSolde(nouveauSolde);
    cout << " Nouveau solde du compte 1 apres interet : " << nouveauSolde << " MAD" << endl;

    
    cout << "\n=== Suppression du compte 2 ===" << endl;
    {
        Compte temp = comp2;
    } 

    Compte::afficherNbComptes();

    cout << "\n=== Fin du programme ===" << endl;
    return 0;
}