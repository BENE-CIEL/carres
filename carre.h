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
    /// @brief Affecte la coordonnée X du sommet supérieur gauche
    /// @param[in] sx1 Nouvelle coordonnée X
    void Setsx(int sx1);

    /// @brief Affecte la coordonnée Y du sommet supérieur gauche
    /// @param[in] sy1 Nouvelle coordonnée Y
    void Setsy(int sy1);

    /// @brief Affecte la longueur du côté du carré
    /// @param[in] cote1 Nouvelle longueur du côté
    void Setcote(int cote1);

    /// @brief Affiche les caractéristiques du carré sur la console
    void Afficher();
};
