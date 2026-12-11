#pragma once
#include "mesclass.hh"
#include<list>
class jeu{
public:
    jeu():_invaders{},_projectiles{},
        _j(position_t(144,180),taille_t(9,8),10,310,direction_t::stop){}
    void ajouter(const invader & inv);
    bool ajouter(const projectile & pro);
    const ::joueur & joueur()const{ return _j;}
    const std::list<invader> &invaders()const {return _invaders;}
    const std::list<projectile>& projectiles()const{return _projectiles;}
    void tirjoueur();
    void directionjoueur(const direction_t &direction);
    std::ostream & afficher(std::ostream &o)const ;
    void tourdejeu();

private:
    void projectiledisparition();
    void projectilecollision();


    std::list<invader> _invaders;
    std::list<projectile>_projectiles;
    ::joueur _j;
};
