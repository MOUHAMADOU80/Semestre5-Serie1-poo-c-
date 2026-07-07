#include<iostream>
#include<iomanip>
using namespace std;

struct centre{
    unsigned int x;
    unsigned int y;
};

class cercle{
    private:
        centre c;
        unsigned int r;
    public:
        cercle(unsigned int , unsigned int ,unsigned int );
        unsigned int get_rayon() const;
        centre get_centre() const;
        float perimetre() const;
        float surface() const;
        void set_rayon(unsigned int);
        void set_centre(centre);
        bool compare(const cercle&) const;
        void afficher() const;

        //2e partie
        bool operator==(const cercle& ) const;
        friend ostream& operator<<(ostream& , const cercle&);
};