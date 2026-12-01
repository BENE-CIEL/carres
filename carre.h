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
    // Question 7
    /// @brief Constructeur par défaut
    CCarre();

    /// @brief Constructeur paramétré
    /// @param[in] sx1 Coordonnée X initiale
    /// @param[in] sy1 Coordonnée Y initiale
    /// @param[in] cote1 Longueur initiale du côté
    CCarre(int sx1, int sy1, int cote1);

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
    void Deplacer(int dx, int dy);
};
