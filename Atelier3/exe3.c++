#include <iostream>
using namespace std;


struct Element {
    int valeur;        
    Element* suivant; 
};


class Liste {
private:
    Element* premier; 

public:
    
    Liste() {
        premier = nullptr;
        cout << " Liste initialisee (vide)" << endl;
    }

    
    ~Liste() {
        while (premier != nullptr) {
            supprimerDebut(); 
        }
        cout << " Tous les elements ont ete liberes." << endl;
    }

    
    void ajouterDebut(int valeur) {
        Element* nouveau = new Element;  
        nouveau->valeur = valeur;        
        nouveau->suivant = premier;      
        premier = nouveau;               
        cout << "element " << valeur << " ajoute au debut." << endl;
    }

    
    void supprimerDebut() {
        if (premier == nullptr) {
            cout << "Liste vide, rien a supprimer." << endl;
        } else {
            Element* temp = premier;
            premier = premier->suivant; 
            cout << "element " << temp->valeur << " supprime." << endl;
            delete temp;                
        }
    }

    
    void afficher() {
        if (premier == nullptr) {
            cout << "La liste est vide." << endl;
            return;
        }
        cout << "Contenu de la liste : ";
        Element* courant = premier;
        while (courant != nullptr) {
            cout << courant->valeur << " ";
            courant = courant->suivant;
        }
        cout << endl;
    }
};


int main() {
    Liste liste;
    int choix, valeur;

    do {
        cout << "\n=== MENU LISTE CHAÎNÉE ===" << endl;
        cout << "1. Ajouter un element au debut" << endl;
        cout << "2. Supprimer un element au debut" << endl;
        cout << "3. Afficher la liste" << endl;
        cout << "0. Quitter" << endl;
        cout << "Votre choix : ";
        cin >> choix;

        switch (choix) {
        case 1:
            cout << "Entrez la valeur a ajouter : ";
            cin >> valeur;
            liste.ajouterDebut(valeur);
            break;
        case 2:
            liste.supprimerDebut();
            break;
        case 3:
            liste.afficher();
            break;
        case 0:
            cout << "Fin du programme." << endl;
            break;
        default:
            cout << " Choix invalide !" << endl;
        }
    } while (choix != 0);

    return 0;
}