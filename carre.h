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
    /// @brief Retourne la coordonnée X du sommet supérieur gauche
    /// @return sx
    int Getsx();

    /// @brief Retourne la coordonnée Y du sommet supérieur gauche
    /// @return sy
    int Getsy();

    /// @brief Retourne la longueur du côté du carré
    /// @return cote
    int GetCote();
};
