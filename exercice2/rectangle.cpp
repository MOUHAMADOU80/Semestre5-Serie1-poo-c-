#include"rectangle.hpp"

rectangle::rectangle(unsigned int h,unsigned int l){
    this->h=h;
    this->l=l;
}
unsigned int rectangle::get_largeur () const{
    return l;
}
unsigned int rectangle::get_hauteur () const{
    return h;
}
unsigned int rectangle::perimetre () const{
    return (2*(h+l));
}
unsigned int rectangle::surface () const{
    return h*l;
}
void rectangle::set_largeur(unsigned int l ){
    this->l=l;
}
void rectangle::set_hauteur(unsigned int h){
    this->h=h;
}
bool rectangle::compare (const rectangle& r ) const{
    return((this->surface())>r.surface());
}
void rectangle::afficher()const{
    cout<<"representation d'un rectangle de dimension : h="<<h<<" et l="<<l<<endl;
    //on va utiliser le signe +
    //je cree la 1er ligne
    for(int i=0;i<h;i++){
        cout<<"+ ";
    }
    //je cree les lignes contenant des espaces
    for(int i=0;i<l-2;i++){
        cout<<endl;
        cout<<"+";
        for(int j=0;j<2*h-3;j++){
            cout<<" ";
        }
        cout<<"+";
    }
    cout<<endl;
    for(int i=0;i<h;i++){
        cout<<"+ ";
    }
    cout<<endl;
    
}
//2e partie
bool rectangle::operator==(const rectangle& r) const{
    return((this->surface())>r.surface());
}
ostream& operator<<(ostream& os,const rectangle& r){
    cout<<"representation d'un rectangle de dimension : h="<<r.h<<" et l="<<r.l<<endl;
    //on va utiliser le signe +
    //je cree la 1er ligne
    for(int i=0;i<r.h;i++){
        cout<<"+ ";
    }
    //je cree les lignes contenant des espaces
    for(int i=0;i<r.l-2;i++){
        cout<<endl;
        cout<<"+";
        for(int j=0;j<2*(r.h)-3;j++){
            cout<<" ";
        }
        cout<<"+";
    }
    cout<<endl;
    for(int i=0;i<r.h;i++){
        cout<<"+ ";
    }
    cout<<endl;
}