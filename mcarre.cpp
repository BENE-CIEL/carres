// mcarre.cpp
// Benelkadi Abdoullah
// 01/12/2026
// Description : Programme principal de test de la classe CCarre.
//***********************************************************************************************************************************************
#include <iostream>
#include "carre.h"

using namespace std;

int main() {
    // Question 2
    CCarre c1;
    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);
    c1.Afficher();

    // Question 3
    cout << "Verification Get -> sx=" << c1.Getsx() << ", sy=" << c1.Getsy() << ", cote=" << c1.GetCote() << endl;

    // Question 4
    c1.Deplacer('s', 15);
    c1.Deplacer('e', 5);
    c1.Afficher();

    // Question 5
    c1.Deplacer(-10, 25);
    c1.Afficher();

    // Question 6
    cout << "\n--- Tableau de 4 carres ---" << endl;
    CCarre tabCarres[4];
    for (int i = 0; i < 4; i++) {
        tabCarres[i].Setsx(i * 20);
        tabCarres[i].Setsy(i * 30);
        tabCarres[i].Setcote(10 + i * 5);
        tabCarres[i].Afficher();
    }

    // Question 7
    cout << "\n--- Test Constructeurs ---" << endl;
    CCarre cDefaut;
    CCarre cParam(100, 150, 80);
    cDefaut.Afficher();
    cParam.Afficher();

    // Question 8 : Allocation dynamique sur le tas
    cout << "\n--- Allocation dynamique (new / delete) ---" << endl;
    CCarre* pCarre2 = new CCarre(30, 40, 60);
    pCarre2->Afficher();
    pCarre2->Deplacer('e', 20);
    pCarre2->Afficher();
    delete pCarre2;

    return 0;
}
