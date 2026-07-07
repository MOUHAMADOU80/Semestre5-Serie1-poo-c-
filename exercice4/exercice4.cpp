#include"exercice4.hpp"
str::str(char* ch){
    int c=0;
    char*p=ch;
    while(*p !='\0'){
        c++;
        p++;
    }
    chaine=new char[l=c];
    chaine=ch;
  
}
str::str(const str& S){
    this->l=S.l;
    this->chaine=new char[l+1];
    char* p=this->chaine;
    char* ch=S.chaine;
    while(*ch !='\0'){
        *p=*ch;
        p++;
        ch++;
    }
    *p='\0';
}
str::~str(){
    delete[] this->chaine;

}
void str::operator=(str& s){
     this->l=s.l;

    char*p=this->chaine;
    char*ch=s.chaine;
    while(*ch !='\0'){
        *p=*ch;
        *p++;
        *ch++;
    }
} 
bool str::operator==(str& s){
    char* p=this->chaine;
    char* k=s.chaine;
    while(*p != '\0'){
        if(*p != *k){
            return false;
        }
        p++;
        k++;
    }
    return true;
}
str str::operator+(const str&  s){
    str nouv ;
    nouv.l=this->l + s.l;
    nouv.chaine =new char[nouv.l +1];
    char*p=nouv.chaine;
    char*k=this->chaine;
    while(*k!='\0'){
        *p=*k;
        p++;
        k++;
    }
    k=s.chaine;
    while(*k!='\0'){
        *p=*k;
        p++;
        k++;
    }
    *p='\0';
    return nouv;
}
char str::operator[](int i){
    char*p=this->chaine;
    for(int j=0;j<i;j++){
        p++;
    }
    return *p;
}
ostream& operator<<(ostream& os , str& s){
    char*p=s.chaine;
    while(*p!='\0'){
        os<<*p;
        p++;
    }
    os<<endl;

}