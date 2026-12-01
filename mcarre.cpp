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

    // Question 5 : Test surcharge Deplacer
    c1.Deplacer(-10, 25);
    c1.Afficher();

    return 0;
}
