#include<iostream>

using namespace std;

class str{
    private :
        int l;
        char* chaine;
    public :
        str(){};
        str(char*);
        str(const str& ) ;
        ~str();
        void operator=(str& ) ;
        bool operator==(str& );
        str operator+(const str&  );
        char operator[](int);
        friend ostream& operator<<(ostream& os , str& );


};
