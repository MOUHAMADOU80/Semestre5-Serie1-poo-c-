#include"cercle.hpp"

int main(){
    cercle C(0,0,3);
    cout<<"le rayon du cercle est de : "<<C.get_rayon()<<endl;
    cout<<"le centre du cercle est de: ("<<C.get_centre().x<<","<<C.get_centre().y<<")"<<endl;
    cout<<"le perimetre du cerle est de :"<<C.perimetre()<<endl;
    cout<<"la surface du cercle est de :"<<C.surface()<<endl;
    //modifions le rayon et le centre
    centre c;
    c.x=1;c.y=1;
    C.set_rayon(10);
    C.set_centre(c);
    //comparons C avec un nouveau cercle A;
    cercle A(0,0,3);
    if(C.compare(A)){
        cout<<"Ce cercle est plus grand"<<endl;
    }else{
        cout<<"Ce cercle est plus petit"<<endl;
    }
    //Affichons C
    C.afficher();

    //2e partie
      if(C==A){
        cout<<"Ce cercle est plus grand"<<endl;
    }else{
        cout<<"Ce cercle est plus petit"<<endl;
    }

    cout<<C;

}