#pragma once

#include <string>

using coordonnee = unsigned int;

class position_t {
public:
	position_t(coordonnee x, coordonnee y);
	// On peut déclarer explicitement un constructeur par recopie et donner
	// son code (cf. fichier .cc), le déclarer "=default" comme ici, ou
	// l'omettre (pour profiter du constructeur par recopie implicite).
	position_t(position_t const& p) = default;
	coordonnee x() const;
	coordonnee y() const;
	void setx(coordonnee x);
	void sety(coordonnee y);
	bool comparaison(position_t const& p) const;
	std::string tostring() const;

private:
	coordonnee _x;
	coordonnee _y;
};

class taille_t {
public:
	taille_t(coordonnee largeur, coordonnee hauteur);
	taille_t(taille_t const& p) = default;
	coordonnee largeur() const;
	coordonnee hauteur() const;
	void setlargeur(coordonnee largeur);
	void sethauteur(coordonnee hauteur);
	bool comparaison(taille_t const& p) const;
	std::string tostring() const;

private:
	coordonnee _largeur;
	coordonnee _hauteur;
};
