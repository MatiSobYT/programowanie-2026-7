#include <iostream>
using namespace std;
class Produkt {
private:
    string _nazwa;
    double _cena;
public:
    Produkt(string nazwa, int cena){_nazwa=nazwa; _cena=cena;};
    void rabat(){_cena*=0.8;};
    void wyswietl(){cout<<"Nazwa: "<<_nazwa<<", Cena: "<<_cena;};
};
int main() {
    Produkt c{"Mysz", 180};
    c.wyswietl();
    c.rabat();
    cout<<endl;
    c.wyswietl();
}