#include "tailleposition.hh"

position_t::position_t(coordonnee x, coordonnee y)
	: _x(x)
	, _y(y) {
}

// Il est inutile de définir ce constructeur par recopie car le code que nous
// écrivons ici n'est rien d'autre que le comportement du constructeur par
// recopie implicite.
/*
position_t::position_t(position_t const & p)
	:_x(p._x), _y(p._y) {
}
*/

coordonnee position_t::x() const {
	return _x;
}

coordonnee position_t::y() const {
	return _y;
}

void position_t::setx(coordonnee x) {
	_x = x;
}

void position_t::sety(coordonnee y) {
	_y = y;
}

bool position_t::comparaison(position_t const& p) const {
	return (_x == p._x) && (_y == p._y);
}

std::string position_t::tostring() const {
	return "(" + std::to_string(_x) + "," + std::to_string(_y) + ")";
}

taille_t::taille_t(coordonnee largeur, coordonnee hauteur)
	: _largeur(largeur)
	, _hauteur(hauteur) {
}

coordonnee taille_t::largeur() const {
	return _largeur;
}

coordonnee taille_t::hauteur() const {
	return _hauteur;
}

void taille_t::setlargeur(coordonnee largeur) {
	_largeur = largeur;
}

void taille_t::sethauteur(coordonnee hauteur) {
	_hauteur = hauteur;
}

bool taille_t::comparaison(taille_t const& p) const {
	return (_largeur == p._largeur) && (_hauteur == p._hauteur);
}

std::string taille_t::tostring() const {
	return "[" + std::to_string(_largeur) + "," + std::to_string(_hauteur) + "]";
}
