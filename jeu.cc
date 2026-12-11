#include "jeu.hh"
void jeu::ajouter(const invader &inv)
{
    _invaders.push_back(inv);
}
bool jeu::ajouter(const projectile & pro){
    for(const projectile & pr :_projectiles)
    {
        if(pr.pos().x() ==pro.pos().x() && pr.pos().y()==pro.pos().y() )
        {
            return false;
        }

    }
    _projectiles.push_back(pro);
    return true;
}
void jeu::tirjoueur(){
    //xp=taill_x+pos_x
    //yp=pos_y-h
    coordonnee xprojectile=(_j.pos().x()+_j.tai().largeur()/2);
    coordonnee yprojectile=(_j.pos().y()-_j.tai().hauteur());
    ajouter(projectile(position_t(xprojectile,yprojectile)));
}
void jeu::directionjoueur(const direction_t &direction){
    _j.setdir(direction);
}
std::ostream & jeu::afficher(std::ostream &o)const{
    for(const invader& inv : _invaders)
    {
        inv.sortieflux(o);

    }
    for(const projectile & pro:_projectiles)
    {
        pro.sortieflux(o);
    }
    _j.sortieflux(o);
    return o;
}


void jeu::projectiledisparition()
{
    for(auto it=_projectiles.begin(); it!=_projectiles.end();)
    {
        if(it->pos().y()==0)
            it=_projectiles.erase(it);
        else
            it++;
    }
}
void jeu::projectilecollision(){
    bool deleted=false;
    for(auto it=_projectiles.begin();it!=_projectiles.end();)
    {deleted=false;
        for(auto inv=_invaders.begin();inv!=_invaders.end();)
        {
            if(it->pos().x() >= inv->pos().x() &&
                it->pos().x()<inv->pos().x()+inv->tai().largeur() &&
                it->pos().y()>=inv->pos().y() && it->pos().y()<inv->pos().y()+inv->tai().hauteur()
                )
            {
                inv=_invaders.erase(inv);
                it=_projectiles.erase(it);
                deleted=true;
                break;

            }
            else {
               inv++;
            }

        }
        if(!deleted)
        {
            it++;
        }
    }
}
void jeu::tourdejeu()
{
    for(auto & inv:_invaders)
    {
        inv.appliquerdeplacement();
    }
    for(auto & pro : _projectiles)
    {
        pro.appliquerdeplacement();
    }
    _j.appliquerdeplacement();

    projectiledisparition();
    projectilecollision();
}
