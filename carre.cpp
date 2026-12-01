// carre.cpp
// Benelkadi Abdoullah
// 01/12/2026
// Description : Implémentation des méthodes de la classe CCarre.
//***********************************************************************************************************************************************
#include "carre.h"
#include <iostream>

using namespace std;

// Question 7
CCarre::CCarre() {
    sx = 0;
    sy = 0;
    cote = 10;
}

CCarre::CCarre(int sx1, int sy1, int cote1) {
    sx = sx1;
    sy = sy1;
    cote = cote1;
}

// Question 2
void CCarre::Setsx(int sx1) { sx = sx1; }
void CCarre::Setsy(int sy1) { sy = sy1; }
void CCarre::Setcote(int cote1) { cote = cote1; }

void CCarre::Afficher() {
    cout << "Carre -> sx: " << sx << " | sy: " << sy << " | cote: " << cote << endl;
}

// Question 3
int CCarre::Getsx() { return sx; }
int CCarre::Getsy() { return sy; }
int CCarre::GetCote() { return cote; }

// Question 4
void CCarre::Deplacer(char direction, int saut) {
    switch (direction) {
    case 'n': sy -= saut; break;
    case 's': sy += saut; break;
    case 'o': sx -= saut; break;
    case 'e': sx += saut; break;
    }
}

// Question 5
void CCarre::Deplacer(int dx, int dy) {
    sx += dx;
    sy += dy;
}
