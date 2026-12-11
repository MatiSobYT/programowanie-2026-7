#include <iostream>     //jedna pomylka na 260 linii duh
#include <vector>
#include <fstream>
#include <string>
using namespace std;
vector<string> wczytajNazwy();
vector<double> wczytajCeny();
vector<int> wczytajIlosci();
double obliczWartosc(double cena, int ilosc);
double wartoscMagazynu(vector<double> ceny, vector<int> ilosci);
void wyswietlProdukty(vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
int szukajProduktu(vector<string> nazwy, string szukana);
void zapiszDoPliku(string nazwaPliku, vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
vector<string> odczytajNazwyZPliku(string nazwaPliku);
vector<double> odczytajCenyZPliku(string nazwaPliku);
vector<int> odczytajIlosciZPliku(string nazwaPliku);
int main() {
        while (true) {
                a:
                int wybor;
                cout<<"Menu programu"<<endl;
                cout<<"1. Wprowadz dane z klawiatury"<<endl;
                cout<<"2. Wczytaj dane z pliku"<<endl;
                cout<<"3. Zakoncz program"<<endl;
                cout<<"Twoj wybor: ";
                cin>>wybor;
                if (wybor==1) {
                        vector<string> nazwy=wczytajNazwy();
                        vector<double> ceny=wczytajCeny();
                        vector<int> ilosci=wczytajIlosci();
                        string nazwaPliku="artykuly";
                        zapiszDoPliku(nazwaPliku, nazwy, ceny, ilosci);
                        wyswietlProdukty(nazwy, ceny, ilosci);
                        vector<int> ind_big;
                        double wartosc_big=INT_MIN;
                        for (int i=0; i<nazwy.size(); i++) {
                                double wartosc=obliczWartosc(ceny.at(i), ilosci.at(i));
                                cout<<"Wartosc "<<nazwy.at(i)<<" to "<<wartosc<<endl;
                                if (wartosc_big<wartosc) {
                                        ind_big.clear();
                                        ind_big.push_back(i);
                                        wartosc_big=wartosc;
                                }
                                else if (wartosc_big==wartosc) {
                                        ind_big.push_back(i);
                                }
                        }
                        cout<<"Laczna wartosc magazynu: "<<wartoscMagazynu(ceny, ilosci)<<endl;
                        cout<<"Artykul(y) o najwiekszej wartosci: "<<endl;
                        for (int i=0; i<ind_big.size(); i++) {
                                cout<<"Nazwa: "<<nazwy.at(ind_big.at(i))<<" Wartosc: "<<wartosc_big<<endl;
                        }
                        vector<int> ind_sml;
                        for (int i=0; i<ilosci.size(); i++) {
                                if (ilosci.at(i)<5) {
                                        ind_sml.push_back(ilosci.at(i));    //samo i powinienem pushback pizdies blyat
                                }
                        }
                        cout<<"Artykul(y) o ilosci mniejszej niz 5: "<<endl;
                        for (int i=0; i<ind_sml.size(); i++) {
                                cout<<"Nazwa: "<<nazwy.at(ind_sml.at(i))<<" Ilosc: "<<ilosci.at(ind_sml.at(i))<<endl;
                        }
                        string szuk;
                        cout<<"Podaj nazwe szukanego produktu: ";
                        cin>>szuk;
                        int ind_szuk=szukajProduktu(nazwy, szuk);
                        if (ind_szuk==-1) {
                                cout<<"Produktu nie znaleziono";
                        }
                        else {
                                cout<<"Produkt: "<<szuk<<" Cena: "<<ceny.at(ind_szuk)<<" Ilosc: "<<ilosci.at(ind_szuk)<<endl;
                        }
                }
                else if (wybor==2) {
                        string nazwaPliku, nazwa_test;
                        cout<<"Podaj nazwe pliku z ktorego chcesz odczytac dane (sama nazwa bez rozszerzenia): ";
                        cin>>nazwaPliku;
                        nazwa_test=nazwaPliku+".txt";
                        ifstream test(nazwa_test);
                        if (test.is_open()) {
                                cout<<"Plik istnieje"<<endl;
                                test.close();
                        }
                        else {
                                cout<<"Plik nie istnieje"<<endl;
                                goto a;
                        }
                        vector<string> nazwy=odczytajNazwyZPliku(nazwaPliku);
                        vector<double> ceny=odczytajCenyZPliku(nazwaPliku);
                        vector<int> ilosci=odczytajIlosciZPliku(nazwaPliku);
                        wyswietlProdukty(nazwy, ceny, ilosci);
                        vector<int> ind_big;
                        double wartosc_big=INT_MIN;
                        for (int i=0; i<nazwy.size(); i++) {
                                double wartosc=obliczWartosc(ceny.at(i), ilosci.at(i));
                                cout<<"Wartosc "<<nazwy.at(i)<<" to "<<wartosc<<endl;
                                if (wartosc_big<wartosc) {
                                        ind_big.clear();
                                        ind_big.push_back(i);
                                        wartosc_big=wartosc;
                                }
                                else if (wartosc_big==wartosc) {
                                        ind_big.push_back(i);
                                }
                        }
                        cout<<"Laczna wartosc magazynu: "<<wartoscMagazynu(ceny, ilosci)<<endl;
                        cout<<"Artykul(y) o najwiekszej wartosci: "<<endl;
                        for (int i=0; i<ind_big.size(); i++) {
                                cout<<"Nazwa: "<<nazwy.at(ind_big.at(i))<<" Wartosc: "<<wartosc_big<<endl;
                        }
                        vector<int> ind_sml;
                        for (int i=0; i<ilosci.size(); i++) {
                                if (ilosci.at(i)<5) {
                                        ind_sml.push_back(ilosci.at(i));    //to samo bo ctrl+c ctrl+v idi na chui
                                }
                        }
                        cout<<"Artykul(y) o ilosci mniejszej niz 5: "<<endl;
                        for (int i=0; i<ind_sml.size(); i++) {
                                cout<<"Nazwa: "<<nazwy.at(ind_sml.at(i))<<" Ilosc: "<<ilosci.at(ind_sml.at(i))<<endl;
                        }
                        string szuk;
                        cout<<"Podaj nazwe szukanego produktu: ";
                        cin>>szuk;
                        int ind_szuk=szukajProduktu(nazwy, szuk);
                        if (ind_szuk==-1) {
                                cout<<"Produktu nie znaleziono";
                        }
                        else {
                                cout<<"Produkt: "<<szuk<<" Cena: "<<ceny.at(ind_szuk)<<" Ilosc: "<<ilosci.at(ind_szuk)<<endl;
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
vector<string> wczytajNazwy() {
        vector<string> zwrot;
        for (int i=0; i<5; i++) {
                string nazwa;
                cout<<"Podaj nazwe artykulu: ";
                cin>>nazwa;
                zwrot.push_back(nazwa);
        }
        return zwrot;
}
vector<double> wczytajCeny() {
        vector<double> zwrot;
        for (int i=0; i<5; i++) {
                double cena;
                while (true) {
                        cout<<"Podaj cene artykulu: ";
                        cin>>cena;
                        if (cena<=0) {
                                cout<<"Bledne dane";
                        }
                        else {
                                break;
                        }
                }
                zwrot.push_back(cena);
        }
        return zwrot;
}
vector<int> wczytajIlosci() {
        vector<int> zwrot;
        for (int i=0; i<5; i++) {
                int ilosc;
                while (true) {
                        cout<<"Podaj ilosc artykulu: ";
                        cin>>ilosc;
                        if (ilosc<0) {
                                cout<<"Bledne dane";
                        }
                        else {
                                break;
                        }
                }
                zwrot.push_back(ilosc);
        }
        return zwrot;
}
void wyswietlProdukty(vector<string> nazwy, vector<double> ceny, vector<int> ilosci) {
        for (int i=0; i<nazwy.size(); i++) {
                cout<<"Nazwa: "<<nazwy.at(i)<<" Cena: "<<ceny.at(i)<<" Ilosc: "<<ilosci.at(i)<<endl;
        }
}
double wartoscMagazynu(vector<double> ceny, vector<int> ilosci) {
        double zwrot=0;
        for (int i=0; i<ceny.size(); i++) {
                zwrot+=(ceny.at(i)*ilosci.at(i));
        }
        return zwrot;
}
double obliczWartosc(double cena, int ilosc) {
        return cena*ilosc;
}
int szukajProduktu(vector<string> nazwy, string szukana) {
        int index=-1;
        for (int i=0; i<nazwy.size(); i++) {
                if (nazwy.at(i)==szukana) {
                        index=i;
                }
        }
        return index;
}
void zapiszDoPliku(string nazwaPliku, vector<string> nazwy, vector<double> ceny, vector<int> ilosci) {
        string nn=nazwaPliku+"_nazwy.txt", nc=nazwaPliku+"_ceny.txt", ni=nazwaPliku+"_ilosci.txt";
        nazwaPliku+=".txt";
        ofstream zapis(nazwaPliku, ios::trunc);
        ofstream nzw(nn, ios::trunc);
        ofstream czw(nc, ios::trunc);
        ofstream izw(ni, ios::trunc);
        if (zapis.is_open()) {
                for (int i=0; i<nazwy.size(); i++) {
                        zapis<<nazwy.at(i)<<endl<<ceny.at(i)<<endl<<ilosci.at(i)<<endl;
                        nzw<<nazwy.at(i)<<endl;
                        czw<<ceny.at(i)<<endl;
                        izw<<ilosci.at(i)<<endl;
                }
                zapis.close();
                nzw.close();
                czw.close();
                izw.close();
        }
        else {
                cout<<"Blad w zapisywaniu"<<endl;
        }
}
vector<string> odczytajNazwyZPliku(string nazwaPliku) {
        string temp, t2=nazwaPliku+"_nazwy.txt";
        ifstream odczyt_nazw(t2);
        vector<string> zwrot;
        while (getline(odczyt_nazw, temp)) {
                zwrot.push_back(temp);
        }
        return zwrot;
}
vector<double> odczytajCenyZPliku(string nazwaPliku) {
        string temp=nazwaPliku+"_ceny.txt";
        ifstream odczyt_cen(temp);
        double cena;
        vector<double> zwrot;
        while (odczyt_cen>>cena) {
                zwrot.push_back(cena);
        }
        return zwrot;
}
vector<int> odczytajIlosciZPliku(string nazwaPliku) {
        string temp=nazwaPliku+"_ilosci.txt";
        ifstream odczyt_ilosci(temp);
        int ilosc;
        vector<int> zwrot;
        while (odczyt_ilosci>>ilosc) {
                zwrot.push_back(ilosc);
        }
        return zwrot;
}