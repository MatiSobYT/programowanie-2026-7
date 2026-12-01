#include <iostream>
using namespace std;
class Licznik {
private:
    int _wartosc;
public:
    Licznik(int wartosc){_wartosc=wartosc;};
    void zwieksz(){_wartosc++;};
    void zmniejsz(){_wartosc--;};
    int pobierzWartosc(){return _wartosc;};
};
int main() {
    Licznik c(10);
    srand(time(NULL));
    int los=rand()%5;
    for (int i=0; i<los; i++) {
        c.zwieksz();
    }
    los=rand()%5;
    for (int i=0; i<los; i++) {
        c.zmniejsz();
    }
    cout<<"Wynik: "<<c.pobierzWartosc();
}