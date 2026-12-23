#include <iostream>
using namespace std;
int main() {
    double rest_load=500, a_prez, l_masa=0;
    int lz_prez=0, lnz_prez=0;
    while (true) {
        cout<<"Podaj wage prezentu: ";
        cin>>a_prez;
        if (a_prez==0) {
            break;
        }
        else if (a_prez>rest_load) {
            cout<<"Przeladowana torta"<<endl;
            lnz_prez++;
        }
        else {
            cout<<"Zaladunek"<<endl;
            l_masa+=a_prez;
            lz_prez++;
            rest_load-=a_prez;
        }
    }
    cout<<"Liczba zaladowanych prezentow: "<<lz_prez<<endl;
    cout<<"Liczba niezaladowanych prezentow: "<<lnz_prez<<endl;
    cout<<"Laczna masa prezentow: "<<l_masa<<endl;
    cout<<"Pozostala ladownosc san: "<<rest_load;
    return 0;
}