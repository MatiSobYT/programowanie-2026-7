#include <iostream>
using namespace std;
class KontoBankowe {
private:
    double _saldo;
public:
    KontoBankowe(int saldo){_saldo=saldo;};
    void wplata(double kwota){_saldo+=kwota;};
    void wyplata(double kwota){_saldo-=kwota;};
    void pokazSaldo(){cout<<"Aktualny stan konta: "<<_saldo;};
};
int main() {
    KontoBankowe c(1701);
    c.wplata(799);
    c.wyplata(201);
    c.pokazSaldo();
}