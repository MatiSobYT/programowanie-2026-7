#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdint>
using namespace std;
double obliczWartosc(double cena, int ilosc);
double wartoscMagazynu(vector<double> ceny, vector<int> ilosci);
void wyswietlProdukty(vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
int szukajProduktu(vector<string> nazwy, string szukana);
void zapiszDoPliku(vector<string> nazwy, vector<double> ceny, vector<int> ilosci);
vector<string> odczytajNazwyZPliku();
vector<double> odczytajCenyZPliku();
vector<int> odczytajIlosciZPliku();
vector<string> odczytajCalyPlik();
int main() {    //Program powinien:
    vector<string> nazwy;   //Nazwy produktow, ceny i liczby sztuk nalezy przechowywac w trzech osobnych wektorach
    vector<double> ceny;
    vector<int> ilosci, ind_bigi;
    string nazwa;
    double cena, wartosc, big_wartosc=INT32_MIN;
    int ilosc, ind_find;
    for (int i=0; i<5; i++) {   //Pobrac dane dokladnie 5 produktow
        cout<<"Podaj nazwe: ";  //nazwe produktu
        cin>>nazwa;
        nazwy.push_back(nazwa);
        a:
        cout<<"Podaj cene: ";   //cene jednostkowa
        cin>>cena;
        if (cena<=0) {  //Cena musi byc wieksza od zera
            cout<<"Bledne dane";
            goto a;
        }
        else {
            ceny.push_back(cena);
        }
        b:
        cout<<"Podaj ilosc: ";  //liczbe sztuk w magazynie
        cin>>ilosc;
        if (ilosc<0) {  //a liczba sztuk nie moze byc ujemna
            cout<<"Bledne dane";
            goto b;
        }
        else {
            ilosci.push_back(ilosc);
        }
    }   //Po wprowadzeniu danych program powinien:
    wyswietlProdukty(nazwy, ceny, ilosci);  //wyswietlic wszystkie produkty
    cout<<"Wartosci poszczegolnych produktow: "<<endl;  //obliczyc wartosc kazdego produktu w magazynie (cena  liczba sztuk)
    for (int i=0; i<ceny.size(); i++) {
        cout<<"Wartosc: "<<nazwy.at(i)<<" : "<<obliczWartosc(ceny.at(i), ilosci.at(i))<<endl;
        if (obliczWartosc(ceny.at(i), ilosci.at(i))>big_wartosc) {  //znalezc produkt o najwiekszej wartosci magazynowej
            big_wartosc=obliczWartosc(ceny.at(i), ilosci.at(i));
            ind_bigi.clear();
            ind_bigi.push_back(i);
        }
        else if(obliczWartosc(ceny.at(i), ilosci.at(i))==big_wartosc){  //Uwaga: W przypadku gdy kilka produktow ma taka sama najwieksza wartosc magazynowa, program powinien wyswietlic wszystkie takie produkt
            ind_bigi.push_back(i);
        }
    }
    cout<<"Calkowita wartosc magazynu: "<<wartoscMagazynu(ceny, ilosci)<<endl;  //obliczyc calkowita wartosc magazynu
    cout<<"Produkty o najwyzszej wartosci: "<<endl;
    for(int i=0; i<ind_bigi.size(); i++){
        cout<<"Nazwa: "<<nazwy.at(ind_bigi.at(i))<<" Wartosc: "<<obliczWartosc(ceny.at(ind_bigi.at(i)), ilosci.at(ind_bigi.at(i)))<<endl;
    }
    cout<<"Produkty o ilosci mniejszej niz 5: "<<endl;  //wyswietlic produkty, ktorych liczba sztuk jest mniejsza niz 5
    for (int i=0; i<ilosci.size(); i++) {
        if (ilosci.at(i)<5) {
            cout<<nazwy.at(i)<<" : "<<ilosci.at(i)<<endl;
        }
    }
    cout<<"Podaj nazwe szukanego produktu: ";   //Uzytkownik powinien miec mozliwosc wyszukania produktu po nazwie.
    cin>>nazwa;
    ind_find=szukajProduktu(nazwy, nazwa);
    if(ind_find==-1){   //Program ma wyswietlic jego cene i liczbe dostepnych sztuk lub komunikat o braku produktu
        cout<<"Brak produktu";
    }
    else{
        cout<<"Nazwa: "<<nazwy.at(ind_find);
        cout<<" Cena: "<<ceny.at(ind_find);
        cout<<" Ilosc: "<<ilosci.at(ind_find);
    }
    system("pause");
    zapiszDoPliku(nazwy, ceny, ilosci); //Wszystkie produkty nalezy zapisac do pliku magazyn.txt
    cout<<"Nazwy z pliku: "<<endl;  //Program powinien odczytac dane z pliku i wyswietlic ponownie cala zawartosc magazynu wraz z jego laczna wartoscia
    for(auto v:odczytajNazwyZPliku()){
        ifstream file("txt\\magazyn_n.txt");
        string temp;
        if(file.is_open()){
            while(getline(file, temp)){
                cout<<temp<<endl;
            }
            file.close();
        }
    }
    cout<<"Ceny z pliku: "<<endl;
    for(auto v:odczytajCenyZPliku()){
        ifstream file("txt\\magazyn_c.txt");
        double temp;
        if(file.is_open()){
            while(file>>temp){
                cout<<temp<<endl;
            }
            file.close();
        }
    }
    cout<<"Ilosci z pliku: "<<endl;
    for(auto v:odczytajIlosciZPliku()){
        ifstream file("txt\\magazyn_i.txt");
        int temp;
        if(file.is_open()){
            while(file>>temp){
                cout<<temp<<endl;
            }
            file.close();
        }
    }
    cout<<"Odczyt wszystkiego z pliku: "<<endl;
    for(auto v:odczytajCalyPlik()){
        ifstream file("txt\\magazyn.txt");
        string temp;
        if(file.is_open()){
            while(getline(file, temp)){
                cout<<temp<<endl;
            }
            file.close();
        }
    }
    cout<<"Ponowna wartosc magazynu: "<<wartoscMagazynu(ceny, ilosci)<<endl;
}   //Wyszukiwanie, obliczanie wartosci magazynu oraz wyswietlanie produktow powinno odbywac sie za pomoca osobnych funkcji
double obliczWartosc(double cena, int ilosc){
    return cena*ilosc;
}
double wartoscMagazynu(vector<double> ceny, vector<int> ilosci){
    double wartosc=0;
    for(int i=0; i<ceny.size(); i++){
        wartosc+=(ceny.at(i)*ilosci.at(i));
    }
    return wartosc;
}
void wyswietlProdukty(vector<string> nazwy, vector<double> ceny, vector<int> ilosci){
    cout<<"Produkty: "<<endl;
    for(int i=0; i<nazwy.size(); i++){
        cout<<"Nazwa: "<<nazwy.at(i)<<" Cena: "<<ceny.at(i)<<" Ilosc: "<<ilosci.at(i)<<endl;
    }
}
int szukajProduktu(vector<string> nazwy, string szukana){
    for(int i=0; i<nazwy.size(); i++){
        if(nazwy.at(i)==szukana){
            return i;
        }
    }
    return -1;
}
void zapiszDoPliku(vector<string> nazwy, vector<double> ceny, vector<int> ilosci){
    ofstream fa("txt\\magazyn.txt", ios::trunc), fn("txt\\magazyn_n.txt", ios::trunc), fc("txt\\magazyn_c.txt", ios::trunc), fi("txt\\magazyn_i.txt", ios::trunc);
    for(int i=0; i<nazwy.size(); i++){
        fa<<"Nazwa: "<<nazwy.at(i)<<" Cena: "<<ceny.at(i)<<" Ilosci: "<<ilosci.at(i)<<endl;
        fn<<nazwy.at(i)<<endl;
        fc<<ceny.at(i)<<endl;
        fi<<ilosci.at(i)<<endl;
    }
    fa.close();
    fn.close();
    fc.close();
    fi.close();
}
vector<string> odczytajNazwyZPliku(){
    vector<string> temp;
    string temp2;
    ifstream file("txt\\magazyn_n.txt");
    while(getline(file, temp2)){
        temp.push_back(temp2);
    }
    file.close();
    return temp;
}
vector<double> odczytajCenyZPliku(){
    vector<double> temp;
    double temp2;
    ifstream file("txt\\magazyn_c.txt");
    while(file>>temp2){
        temp.push_back(temp2);
    }
    file.close();
    return temp;
}
vector<int> odczytajIlosciZPliku(){
    vector<int> temp;
    int temp2;
    ifstream file("txt\\magazyn_i.txt");
    while(file>>temp2){
        temp.push_back(temp2);
    }
    file.close();
    return temp;
}
vector<string> odczytajCalyPlik(){
    vector<string> temp;
    string temp2;
    ifstream file("txt\\magazyn.txt");
    while(getline(file, temp2)){
        temp.push_back(temp2);
    }
    file.close();
    return temp;
}