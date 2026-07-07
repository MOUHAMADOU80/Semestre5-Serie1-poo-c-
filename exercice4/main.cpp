#include"exercice4.hpp"

int main(){
    char ch[]="Salut";
    //utilisation du constructeur
    str s(ch);
    cout<<s;
    //copie du string
    str cop(s);
    cout<<cop;
    //testons l'affectation
    str rec=s;
    cout<<rec;
    //testons l'egalite
    if(rec==s){
        cout<<"les strings sont identique"<<endl;
    }else{
        cout<<"les strings sont different"<<endl;
    }
    //concatenation;
    char t[]="toi";
    str toi(t);
    str c=s+toi;
    cout<<c;
    

   // cop.~str();

}