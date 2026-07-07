#include"complexe.hpp"


int main(){
    complexe c(2,3);
    cout<<"la partie reelle est: "<< c.reelle()<<endl;
    cout<<"la partie imaginaire est: "<< c.imaginaire()<<endl;
    cout<<"module  :"<<c.modul()<<endl;
    complexe p(1,2);
    complexe g=c.ajouter(p);
    g.afficher();
    g=c.multiplier(p);
    g.afficher();
    
    //2e partie, on refait la meme chose mais differement 

    cout<<"     2e partie "<<endl;
    g=c+p;
    cout<<g;
    g=c*p;
    cout<<g;

    

}