#include "mesclass.hh"

// objet
bool objet::contientposition(const position_t &p){
    if((_pos.x()<=p.x() && (_pos.x()+_taille.largeur())>=p.x()) &&
        (_pos.y()<=p.y() && _pos.y()+_taille.largeur()>=p.y()))
    {
        return true;
    }
    return false;
}

std::ostream& objet::sortieflux(std::ostream &os)const{
    os<<std::string(1,typeobjet())<<" "<<_pos.tostring();
    return os;
}


//objet actif
void objetactif::appliquerdeplacement(){
    if(dir()==direction_t::gauche && pos().x()-1>=xmin())
    {
        setpos(position_t(pos().x()-1,pos().y()));
    }
    else if(dir()==direction_t::droite && pos().x()+1<=xmax())
    {
        setpos(position_t(pos().x()+1,pos().y()));

    }
}


//joueur
void joueur::malus(){
    settai(taille_t(2*tai().largeur(),tai().hauteur()));
}
void joueur::bonus(){
    settai(taille_t(tai().largeur()/2,tai().hauteur()));
}
char joueur::typeobjet()const {return 'J';}


//invader
char invader::typeobjet()const {return 'I';}
void invader::appliquerdeplacement()
{   objetactif::appliquerdeplacement();
    if(pos().x()==xmin())
    {
        setpos(position_t(xmin(),pos().y()+1));
        setdir(direction_t::droite);

    }
    else if(pos().x()==xmax())
    {
        setpos(position_t(xmax(),pos().y()+1));
        setdir(direction_t::gauche);

    }
}


//projectile
char projectile::typeobjet()const{return 'P';}
void projectile::appliquerdeplacement(){
    if(pos().y()>0)
        setpos(position_t(pos().x(),pos().y()-1));
}


