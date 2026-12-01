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
    /// @brief Déplace le carré dans une direction cardinale
    /// @param[in] direction 'n' (nord), 's' (sud), 'o' (ouest), 'e' (est)
    /// @param[in] saut Nombre de pixels de déplacement
    void Deplacer(char direction, int saut);
};
