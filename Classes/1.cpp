#include <iostream>
using namespace std;
class Osoba {
public:
    string imie;
    int wiek;
    void wyswietl(){cout<<imie<<":"<<wiek;};
};
int main() {
    Osoba c;
    c.imie="Mati";
    c.wiek=17;
    c.wyswietl();
}