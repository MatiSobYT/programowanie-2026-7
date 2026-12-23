#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int main() {
    double l_koszt=0, a_cena, biggest=INT_MIN, srednia;
    int l_prez=0;
    while (true) {
        cout<<"Podaj cene prezentu: ";
        cin>>a_cena;
        if (a_cena==0) {
            break;
        }
        l_koszt+=a_cena;
        l_prez++;
        if (a_cena>biggest) {
            biggest=a_cena;
        }
    }
    if (l_koszt>300) {
        l_koszt*=0.9;
    }
    srednia=l_koszt/l_prez;
    cout<<"Liczba prezentow: "<<l_prez<<endl;
    cout<<"Laczny koszt prezentow: "<<l_koszt<<endl;
    cout<<"Srednia cena prezentu: "<<srednia<<endl;
    cout<<"Najdrozszy prezent: "<<biggest;
    return 0;
}