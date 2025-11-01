
//////====EXERCICE 1 ==========/////////
#include <iostream>
#include <stack>  //biblio d'une pile
using namespace std;
class Pile {
private:
    stack<int> pile;

public:
    Pile() {} //constructeur pour intiale une pile vide
    //empilier
    void empiler(int val) {
        pile.push(val);
        cout << "Element " << val << " empile dans la pile." << endl;
    }
    //depiler
    void depiler() {
        if (pile.empty()) {
            cout << "La pile est vide ! Impossible de depiler." << endl;
        }
        else {
            cout << "Element " << pile.top() << " depile de la pile." << endl;
            pile.pop();
        }
    }
    // Vérification si la pile est vide
    bool estVide() {
        return pile.empty();
    }
};

int main()
{
    Pile p1, p2; // creation de les deus piles 

    //empiler les piles
    p1.empiler(11);
    p2.empiler(22);
    // depiler les piles
    p1.depiler();
    p2.depiler();


    return 0;
}

