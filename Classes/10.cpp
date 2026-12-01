#include <iostream>
using namespace std;
class Pracownik {
private:
    string _imie;
    double _pensja;
public:
    Pracownik(string imie, double pensja){_imie=imie; _pensja=pensja;};
    void podwyzka(double procent){_pensja*=(1+procent);};
    void wyswietl(){cout<<"Imie: "<<_imie<<", Pensja: "<<_pensja<<endl;};
};
int main() {
    Pracownik c("Koper", 3005);
    Pracownik c2("Bartosz", 2560);
    c.podwyzka(0.35);
    c2.podwyzka(0.10);
    c.wyswietl();
    c2.wyswietl();
}