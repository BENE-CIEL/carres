// carre.h
// Benelkadi Abdoullah
// 01/12/2026
// Description : Déclaration de la classe CCarre (mode console).
//***********************************************************************************************************************************************
#pragma once

class CCarre {
private:
    int sx;
    int sy;
    int cote;

public:
    // Question 2
    void Setsx(int sx1);
    void Setsy(int sy1);
    void Setcote(int cote1);
    void Afficher();

    // Question 3
    int Getsx();
    int Getsy();
    int GetCote();

    // Question 4
    void Deplacer(char direction, int saut);

    // Question 5
    /// @brief Surcharge : déplace le carré selon un vecteur (dx, dy)
    /// @param[in] dx Déplacement horizontal
    /// @param[in] dy Déplacement vertical
    void Deplacer(int dx, int dy);
};
