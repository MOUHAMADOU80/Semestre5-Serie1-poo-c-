#include <iostream>
#include<iomanip>
using namespace std;

class rectangle{
    private :
        unsigned int l;
        unsigned int h;
    public :
        rectangle(unsigned int , unsigned int);
        unsigned int get_largeur () const;    
        unsigned int get_hauteur () const;
        unsigned int perimetre () const;
        unsigned int surface () const;
        void set_largeur(unsigned int );
        void set_hauteur(unsigned int );
        bool compare (const rectangle& ) const;
        void afficher() const;
        //2e partie
        bool operator==(const rectangle&) const;
        friend ostream& operator<<(ostream& ,const rectangle& ) ;

};
