// mcarre.cpp
// Benelkadi Abdoullah
// 01/12/2026
// Description : Programme principal de test de la classe CCarre.
//***********************************************************************************************************************************************
#include <iostream>
#include "carre.h"

using namespace std;

int main() {
    // Question 2 : Test des méthodes Set et Afficher
    CCarre c1;
    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);
    c1.Afficher();

    return 0;
}
