#include <iostream>
using namespace std;
class Prostokat {
public:
    double szerokosc;
    double wysokosc;
    double pole(){return wysokosc*szerokosc;};
    double obwod(){return 2*wysokosc+2*szerokosc;};
};
int main() {
    Prostokat c;
    c.szerokosc=15;
    c.wysokosc=10;
    cout<<"Pole="<<c.pole()<<", Obwod="<<c.obwod();
}