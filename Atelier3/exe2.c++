#include <iostream>
#include <cstring> 
using namespace std;


class Fichier {
private:
    char* P;       
    int longueur;   
public:
   
    Fichier() {
        P = nullptr;
        longueur = 0;
        cout << " Constructeur : Fichier cree (vide pour le moment)." << endl;
    }

    
    ~Fichier() {
        if (P != nullptr) {
            delete[] P;
            cout << "  Destructeur : Memoire liberee avec succes." << endl;
        } else {
            cout << "  Destructeur : Rien a liberer (aucune memoire allouee)." << endl;
        }
    }

    
    void Creation(int taille) {
        if (P != nullptr) {
            delete[] P; 
        }
        longueur = taille;
        P = new char[longueur]; 
        cout << " Zone memoire de " << longueur << " octets allouee." << endl;
    }

    // Methode Remplit : remplir arbitrairement la memoire
    void Remplit() {
        if (P == nullptr) {
            cout << " Erreur : la memoire n’a pas encore ete allouee!" << endl;
            return;
        }

        for (int i = 0; i < longueur; i++) {
            P[i] = 'A' + (i % 26); 
        }
        cout << " Zone memoire remplie arbitrairement." << endl;
    }

    
    void Affiche() {
        if (P == nullptr) {
            cout << "Rien a afficher, memoire non allouee !" << endl;
            return;
        }

        cout << "📄 Contenu memoire (" << longueur << " octets) :" << endl;
        for (int i = 0; i < longueur; i++) {
            cout << P[i];
        }
        cout << endl;
    }
};


int main() {
    cout << "=== Simulation de gestion de fichiers en memoire ===" << endl;

    
    Fichier* f = new Fichier();

    int taille;
    cout << "\nEntrez la taille du fichier (en octets) : ";
    cin >> taille;

    
    f->Creation(taille);
    f->Remplit();
    f->Affiche();

    // Suppression de l’objet
    delete f;

    cout << "\n Fin du programme." << endl;
    return 0;
}