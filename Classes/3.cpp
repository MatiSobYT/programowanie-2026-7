#include <iostream>
using namespace std;
class Samochod {
public:
    string marka;
    int predkosc;
    void przyspiesz(){predkosc+=10;};
    void wyswietl(){cout<<"Marka: "<<marka<<", Predkosc: "<<predkosc;};
};
int main() {
    Samochod c;
    c.marka="Volvo";
    c.predkosc=70;
    c.przyspiesz(), c.przyspiesz(), c.przyspiesz();
    c.wyswietl();
}