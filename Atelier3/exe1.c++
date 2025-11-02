#include <iostream>
using namespace std;


class Pile {
private:
    int tailleMax;   
    int *elements;  
    int sommet;      

public:
   
    Pile(int taille = 10) {
        tailleMax = taille;
        elements = new int[tailleMax];
        sommet = -1; 
    }

    
    ~Pile() {
        delete[] elements;
    }

    
    bool estVide() {
        return sommet == -1;
    }

    
    bool estPleine() {
        return sommet == tailleMax - 1;
    }

    
    void push(int valeur) {
        if (estPleine()) {
            cout << "Erreur : la pile est pleine !" << endl;
        } else {
            elements[++sommet] = valeur;
            cout << "Empile : " << valeur << endl;
        }
    }

   
    int pop() {
        if (estVide()) {
            cout << "Erreur : la pile est vide !" << endl;
            return -1; 
        } else {
            cout << "Depile : " << elements[sommet] << endl;
            return elements[sommet--];
        }
    }

    
    void afficher() {
        if (estVide()) {
            cout << "Pile vide." << endl;
        } else {
            cout << "Contenu de la pile : ";
            for (int i = 0; i <= sommet; i++) {
                cout << elements[i] << " ";
            }
            cout << endl;
        }
    }
};


int main() {
    Pile p1(5), p2(5);

    cout << "=== Test de la pile p1 ===" << endl;
    p1.push(10);
    p1.push(20);
    p1.push(30);
    p1.afficher();

    p1.pop();
    p1.afficher();

    cout << "\n=== Test de la pile p2 ===" << endl;
    p2.push(100);
    p2.push(200);
    p2.afficher();

    p2.pop();
    p2.pop();
    p2.pop(); 

    return 0;
}