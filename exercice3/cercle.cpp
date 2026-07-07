#include"cercle.hpp"

cercle::cercle(unsigned int x , unsigned int y ,unsigned int r ) {
    this->c.x=x;
    this->c.y=y;
    this->r=r;
}

unsigned int cercle::get_rayon() const{
    return r;
}

centre cercle::get_centre() const{
    return c;
}
float cercle::perimetre() const{
    return(2*(3.14)*(r));
}
float cercle::surface() const{
    return((3.14)*(r*r));
}
void cercle::set_rayon(unsigned int r){
    this->r=r;
}
void cercle::set_centre(centre c){
    this->c=c;
}
bool cercle::compare(const cercle& c) const{
    return((this->surface()) > c.surface());
}
void cercle::afficher() const{
    cout<<"affichons le cercle de centre ("<<c.x<<","<<c.y<<") et de rayon r="<<r<<endl;

    for(int i=1;i<=r/2;i++){
        for(int k=0;k<(r/2)-i;k++){
            cout<<" ";
        }
        for(int j=1;j<=2*i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=r/2;i>=1;i--){
        for(int k=0;k<(r/2)-i;k++){
            cout<<" ";
        }
        for(int j=1;j<=2*i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

//2e partie

bool cercle::operator==(const cercle& c ) const{
    return((this->surface()) > c.surface());

}
ostream& operator<<(ostream& , const cercle& C){
    cout<<"affichons le cercle de centre ("<<C.c.x<<","<<C.c.y<<") et de rayon r="<<C.r<<endl;

    cout<<"j'arrive pas a faire un cercle mais je pourrais faire 1 ovale (ce qui n'est pas demande)";

}