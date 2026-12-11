#pragma once
#include<iostream>
#include "tailleposition.hh"

enum class direction_t{stop,droite,gauche};



class objet{
public:
    objet(const position_t &p, const taille_t &t):_pos(p),_taille(t){}
    const position_t &pos()const{return _pos;}
    void setpos(const position_t &pos){_pos=pos;}
    const taille_t & tai()const {return _taille;}
    void settai(const taille_t &t){_taille=t;}
    bool contientposition(const position_t &p);
    virtual char  typeobjet()const=0;
    virtual std::ostream &sortieflux(std::ostream &os)const ;
    virtual void appliquerdeplacement()=0;

private:
    position_t _pos;
    taille_t _taille;
};

class objetactif: public objet{
public:
    objetactif(const position_t &p,const taille_t &t,int xmin,int xmax,direction_t dir):
        objet(p,t),_xmin(xmin),_xmax(xmax),_dir(dir){};
    const int & xmin()const {return _xmin;}
    const int &xmax()const{return _xmax;}
    const direction_t &dir()const{return _dir;}
    void setdir(const direction_t &dir){_dir=dir;}
    void appliquerdeplacement() override;
private:
    int _xmin;
    int _xmax;
    direction_t _dir;
};
class joueur:public objetactif{
    
public:
    joueur(const position_t &p,const taille_t &t,int xmin,int xmax,direction_t dir):objetactif(p,t,xmin,xmax,dir){};
    void malus();
    void bonus();
    char typeobjet()const override;

private:
    
};

class invader:public objetactif{
    public:
        invader(const position_t &p,int xmin,int xmax,direction_t dir):
            objetactif(p,taille_t(11,8),xmin,xmax,dir){};
        char typeobjet()const override;
        void appliquerdeplacement() override;
    private:

};
class projectile:public objet
{  public:
    projectile(const position_t &p):objet(p,taille_t(1,1)){};
    char typeobjet()const override;
    void appliquerdeplacement() override;
    private:
    
};
