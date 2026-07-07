#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

class complexe {
    private :
        double r;
        double i;
    public :
        complexe(double,double);
        double reelle() const;
        double imaginaire() const;
        double modul () const;
        complexe ajouter(const complexe&) const;
        complexe multiplier(const complexe&) const;
        void afficher() const;

        //2e partie
        
        complexe operator+(const complexe& c) const;
        complexe operator*(const complexe& c) const;
        friend  ostream& operator<<(ostream& os,const complexe& c) ;
};