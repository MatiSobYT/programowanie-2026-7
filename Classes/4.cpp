#include <iostream>
using namespace std;
class Uczen {
private:
    string _imie;
    int _ocena1, _ocena2;
public:
    Uczen(string imie, int ocena1, int ocena2){_imie=imie; _ocena1=ocena1; _ocena2=ocena2;};
    double srednia(){return (static_cast<double>(_ocena1+_ocena2))/2;};
};
int main() {
    Uczen c("Mateusz", 100, 80);
    cout<<"Srednia: "<<c.srednia();
}