#include "complexe.hpp"

complexe:: complexe(double r, double i){
    this->r=r;
    this->i=i;
}
double complexe:: reelle() const{
    return r;
}
double complexe:: imaginaire() const {
    return i;
}
double complexe:: modul() const{
    return sqrt(r*r + i*i);
}
complexe complexe:: ajouter(const complexe& c ) const{
   return  complexe(r + c.r ,i +c.i);
}
complexe complexe:: multiplier(const complexe& c) const{
    return complexe((r*c.r)-i*c.i,(r*c.r)-i*c.i);
}
void complexe:: afficher() const{
    cout<<"le nombre complexe a afficher est: "<<r<<"+"<<i<<"i"<<endl;
    
}

//2e partie

complexe complexe:: operator +(const complexe& c) const{
    return  complexe(r + c.r ,i +c.i);
}
complexe complexe:: operator *(const complexe& c) const{
    return complexe((r*c.r)-i*c.i,(r*c.r)-i*c.i);
}
ostream& operator<<(ostream& os,const complexe& c){
    os<<"le nombre complexe a afficher est de "<<c.r<<"+"<<c.i<<"i"<<endl;
}