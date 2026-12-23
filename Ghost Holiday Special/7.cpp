#include <iostream>
using namespace std;
int main() {
    int l_pryk=0, wybor, l_upiec=0, l_sprzed=0;
    cout<<"Fabryka piernikow"<<endl;
    while (true) {
        cout<<"1. Upiecz pierniki"<<endl;
        cout<<"2. Sprzedaj pierniki"<<endl;
        cout<<"3. Wyswietl stan magazynu"<<endl;
        cout<<"4. Zakoncz program"<<endl;
        cout<<"Twoj wybor: ";
        cin>>wybor;
        if (wybor==1) {
            while (true) {
                cout<<"Podaj liczbe piernikow do upieczenia: ";
                cin>>wybor;
                if (wybor<0) {
                    cout<<"Bledne dane"<<endl;
                }
                else {
                    l_pryk+=wybor;
                    l_upiec+=wybor;
                    break;
                }
            }
        }
        else if (wybor==2) {
            while (true) {
                g:
                cout<<"Podaj liczbe piernikow do sprzedania: ";
                cin>>wybor;
                if (wybor<0) {
                    cout<<"Bledne dane"<<endl;
                }
                else {
                    if (wybor>l_pryk) {
                        cout<<"Nie ma tyle piernikow w magazynie"<<endl;
                        goto g;
                    }
                    else {
                        l_pryk-=wybor;
                        l_sprzed+=wybor;
                    }
                    break;
                }
            }
        }
        else if (wybor==3) {
            cout<<"Stan magazynu: "<<l_pryk<<endl;
        }
        else if (wybor==4) {
            cout<<"Lacznie upieczono: "<<l_upiec<<endl;
            cout<<"Lacznie sprzedano: "<<l_sprzed;
            return 0;
        }
        else {
            cout<<"Bledny wybor"<<endl;
        }
    }
}