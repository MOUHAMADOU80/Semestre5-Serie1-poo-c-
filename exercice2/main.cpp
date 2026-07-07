#include"rectangle.hpp"

int main() {
    rectangle r1(9,4),r2(7,4);
    cout<<"la hauteur de r1: "<<r1.get_hauteur()<<endl;
    cout<<"la hauteur de r1: "<<r1.get_largeur()<<endl;
    r1.set_hauteur(10);
    r1.set_largeur(5);
    cout<<"la hauteur de ce rectangle est de :"<<r1.get_hauteur()<<endl;
    cout<<"la largeur de ce rectangle est de :"<<r1.get_largeur()<<endl;
    cout<<"le perimetre de ce rectangle est de :"<<r1.perimetre()<<endl;
    cout<<"la surface de ce rectangle est de :"<<r1.surface()<<endl;

    if(r1.compare(r2)){
        cout<<"r1 est plus grand"<<endl;
    }else{
        cout<<"r1 est plus petit"<<endl;
    }

    r1.afficher();
    //2e partie
    r2.set_hauteur(10);r2.set_largeur(11);
     if(r1==r2){
        cout<<"r1 est plus grand"<<endl;
    }else{
        cout<<"r1 est plus petit"<<endl;
    }

    cout<<r1;


}
