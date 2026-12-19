#include <iostream>
#include <fstream>
#include <climits>
#include <vector>
#include <string>
using namespace std;
vector<string> wczytajNazwy();
vector<double> wczytajCeny();
vector<int> wczytajIlosci();
double obliczWartosc(double cena, int ilosc);
double wartoscMagazynu(vector<double> ceny, vector<int> ilosci);
void calosc(vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
void wyswietlProdukty(vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
int szukajProduktu(vector<string> nazwy, string szukana);
void zapiszDoPliku(string nazwaPliku, vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
vector<string> odczytajNazwyZPliku(string nazwaPliku);
vector<double> odczytajCenyZPliku(string nazwaPliku);
vector<int> odczytajIlosciZPliku(string nazwaPliku);
int main() {
    int wybor;
    vector<string> nazwy;
    vector<double> ceny;
    vector<int> ilosci;
    while (true) {
        cout<<"1. Wprowadz dane z klawiatury"<<endl;
        cout<<"2. Wczytaj dane z pliku"<<endl;
        cout<<"3. Zakoncz program"<<endl;
        cout<<"Twoj wybor: ";
        cin>>wybor;
        if (wybor==1) {
            string temp, filename="artykuly.txt";
            nazwy=wczytajNazwy();
            ceny=wczytajCeny();
            ilosci=wczytajIlosci();
            zapiszDoPliku(filename, nazwy, ceny, ilosci);
            calosc(nazwy, ceny, ilosci);
        }
        else if (wybor==2) {
            nazwy.clear();
            ceny.clear();
            ilosci.clear();
            string temp;
            while (true) {
                cout<<"Podaj nazwe pliku: ";
                cin>>temp;
                ifstream file(temp);
                if (file.is_open()) {
                    string nazwa;
                    double cena;
                    int ilosc;
                    while (file>>nazwa) {
                        nazwy.push_back(nazwa);
                        file>>cena;
                        ceny.push_back(cena);
                        file>>ilosc;
                        ilosci.push_back(ilosc);
                    }
                    file.close();
                    calosc(nazwy, ceny, ilosci);
                    break;
                }
                else {
                    cout<<"Bledna nazwa pliku"<<endl;
                }
            }
        }
        else if (wybor==3) {
            cout<<"Koniec programu";
            return 0;
        }
        else {
            cout<<"Bledny wybor"<<endl;
        }
    }
}
void calosc(vector<string> nazwy, vector<double> ceny, vector<int> ilosci) {
    wyswietlProdukty(nazwy, ceny, ilosci);
    int ind_big, check=0;
    double big_wartosc=INT_MIN;
    string szuk;
    for (int i=0; i<ceny.size(); i++) {
        double cena=ceny.at(i);
        int ilosc=ilosci.at(i);
        double wartosc=obliczWartosc(cena, ilosc);
        if (wartosc>big_wartosc) {
            big_wartosc=wartosc;
            ind_big=i;
        }
        cout<<"Wartosc produktu "<<nazwy.at(i)<<": "<<wartosc<<endl;
    }
    cout<<"Laczna wartosc magazynu: "<<wartoscMagazynu(ceny, ilosci)<<endl;
    for (int i=0; i<nazwy.size(); i++) {
        if (obliczWartosc(ceny.at(i), ilosci.at(i))==big_wartosc) {
            cout<<"Produkt o najwyzszej wartosci: "<<nazwy.at(i)<<" Wartosc: "<<big_wartosc<<endl;
        }
    }
    cout<<"Produkty o ilosci mniejszej niz 5: "<<endl;
    for (int i=0; i<ilosci.size(); i++) {
        if (ilosci.at(i)<5) {
            cout<<nazwy.at(i)<<" Ilosc: "<<ilosci.at(i)<<endl;
            check=1;
        }
    }
    if(!check){
        cout<<"Brak produktow o ilosci mniejszej niz 5"<<endl;
    }
    cout<<"Podaj nazwe szukanego produktu: ";
    cin>>szuk;
    int ind_sz=szukajProduktu(nazwy, szuk);
    if (ind_sz==-1) {
        cout<<"Produktu nie znaleziono"<<endl;
    }
    else {
        cout<<"Szukany produkt: "<<nazwy.at(ind_sz)<<" Cena: "<<ceny.at(ind_sz)<<" Ilosc: "<<ilosci.at(ind_sz)<<endl;
    }
}
void wyswietlProdukty(vector<string> nazwy, vector<double> ceny, vector<int> ilosci) {
    for (int i=0; i<nazwy.size(); i++) {
        cout<<nazwy.at(i)<<" "<<ceny.at(i)<<" "<<ilosci.at(i)<<endl;
    }
}
int szukajProduktu(vector<string> nazwy, string szukana) {
    for (int i=0; i<nazwy.size(); i++) {
        if (nazwy.at(i)==szukana) {
            return i;
        }
    }
    return -1;
}
double obliczWartosc(double cena, int ilosc) {
    return static_cast<double>(cena*ilosc);
}
double wartoscMagazynu(vector<double> ceny, vector<int> ilosci) {
    double temp=0;
    for (int i=0; i<ceny.size(); i++) {
        temp+=(ceny.at(i)*ilosci.at(i));
    }
    return temp;
}
void zapiszDoPliku(string nazwaPliku, vector<string> nazwy, vector<double> ceny, vector<int> ilosci) {
    ofstream file(nazwaPliku, ios::trunc);
    for (int i=0; i<nazwy.size(); i++) {
        file<<nazwy.at(i)<<endl<<ceny.at(i)<<endl<<ilosci.at(i)<<endl;
    }
    file.close();
}
vector<string> wczytajNazwy() {
    vector<string> nazwy;
    string temp3;
    for (int i=0; i<5; i++) {
        cout<<"Podaj nazwe produktu: ";
        cin>>temp3;
        nazwy.push_back(temp3);
    }
    return nazwy;
}
vector<double> wczytajCeny() {
    vector<double> ceny;
    double temp2;
    for (int i=0; i<5; i++) {
        while (true) {
            cout<<"Podaj cene produktu: ";
            cin>>temp2;
            if (temp2>0) {
                ceny.push_back(temp2);
                break;
            }
            else {
                cout<<"Bledne dane"<<endl;
            }
        }
    }
    return ceny;
}
vector<int> wczytajIlosci() {
    vector<int> ilosci;
    for (int i=0; i<5; i++) {
        while (true) {
            int temp3;
            cout<<"Podaj ilosc produktu: ";
            cin>>temp3;
            if (temp3>=0) {
                ilosci.push_back(temp3);
                break;
            }
            else {
                cout<<"Bledne dane"<<endl;
            }
        }
    }
    return ilosci;
}
vector<string> odczytajNazwyZPliku(string nazwaPliku) {
    vector<string> zwrot;
    ifstream file(nazwaPliku);
    string nazwa;
    if (file.is_open()) {
        while (file>>nazwa) {
            zwrot.push_back(nazwa);
        }
        file.close();
    }
    return zwrot;
}
vector<double> odczytajCenyZPliku(string nazwaPliku) {
    vector<string> nazwy;
    vector<double> ceny;
    vector<int> ilosci;
    string temp;
    while (true) {
        cout<<"Podaj nazwe pliku: ";
        cin>>temp;
        ifstream file(temp);
        if (file.is_open()) {
            string nazwa;
            double cena;
            int ilosc;
            while (file>>nazwa) {
                nazwy.push_back(nazwa);
                file>>cena;
                ceny.push_back(cena);
                file>>ilosc;
                ilosci.push_back(ilosc);
            }
            file.close();
            calosc(nazwy, ceny, ilosci);
            break;
        }
        else {
            cout<<"Bledna nazwa pliku"<<endl;
        }
    }
    return ceny;
}
vector<int> odczytajIlosciZPliku(string nazwaPliku) {
    vector<string> nazwy;
    vector<double> ceny;
    vector<int> ilosci;
    string temp;
    while (true) {
        cout<<"Podaj nazwe pliku: ";
        cin>>temp;
        ifstream file(temp);
        if (file.is_open()) {
            string nazwa;
            double cena;
            int ilosc;
            while (file>>nazwa) {
                nazwy.push_back(nazwa);
                file>>cena;
                ceny.push_back(cena);
                file>>ilosc;
                ilosci.push_back(ilosc);
            }
            file.close();
            calosc(nazwy, ceny, ilosci);
            break;
        }
        else {
            cout<<"Bledna nazwa pliku"<<endl;
        }
    }
    return ilosci;
}