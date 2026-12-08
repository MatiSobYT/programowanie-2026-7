#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <cstdint>
using namespace std;
float srednia(vector<int> o);
int znajdz(vector<int> x, int szuk);
int najwyzsza(vector<int> y);
int najnizsza(vector<int> z);
void wyswietl(vector<int> v);
map<int, int> liczenie_ocen(vector<int> a);
int main() {    //Program powinien:
    ofstream plik("txt\\oceny.txt", ios::trunc), plikd("txt\\oceny_d.txt", ios::trunc), pliko("txt\\oceny_o.txt");
    string imie, nazwisko;
    vector<int> oceny;  //Oceny nalezy przechowywac w wektorze vectorint
    int szukanie, licznik=0;
    cout<<"Podaj imie: ";   //Pobrac imie i nazwisko ucznia
    cin>>imie;
    cout<<"Podaj nazwisko: ";
    cin>>nazwisko;
    plik<<imie<<" "<<nazwisko<<endl;
    plikd<<imie<<" "<<nazwisko;
    while (true) {
        int t;
        g:
        cout<<"Podaj ocene (1-6): ";    //Wczytywac oceny ucznia z zakresu od 1 do 6
        cin>>t;
        if (t==0) { //Wprowadzanie ocen powinno zakonczyc sie po wpisaniu liczby 0
            if (licznik==0 ) {
                cout<<"Brak danych";    //Uwaga: Jezeli uzytkownik nie poda zadnej oceny i od razu wpisze 0, program powinien wyswietlic komunikat, ze nie mozna obliczyc sredniej
                return 0;
            }
            else {
                break;  //Liczba 0 nie moze zostac zapisana jako ocena
            }
        }
        else if (t<1 || t>6) {
            cout<<"Bledne dane sprobuj jeszcze raz";    //Jezeli uzytkownik poda ocene spoza zakresu 1-6, program powinien wyswietlic komunikat o bledzie i poprosic o ponowne podanie oceny
            goto g;
        }
        else {
            licznik++;
            oceny.push_back(t);
            plik<<t<<endl;  //Wszystkie dane ucznia i jego oceny należy zapisać do pliku oceny.txt
            pliko<<t<<endl;
        }
    }   //Po zakonczeniu wprowadzania program powinien:
    cout<<"Imie i nazwisko: "<<imie<<" "<<nazwisko<<endl;
    wyswietl(oceny);    //wyswietlic wszystkie oceny
    cout<<"Srednia ocen: ";
    cout<<srednia(oceny)<<endl; //obliczyc srednia ocen
    if (srednia(oceny)>=2) {
        cout<<"Uczen uzyskal srednia conajmniej 2.0";   //wyswietlic informacje, czy uczen uzyskal srednia co najmniej 2,0
    }
    cout<<endl<<"Najwyzsza ocena: ";    //wyswietlic najwyzsza i najnizsza ocene
    cout<<najwyzsza(oceny);
    cout<<endl<<"Najnizsza ocena: ";
    cout<<najnizsza(oceny);
    map <int, int> m=liczenie_ocen(oceny);  //policzyc, ile razy wystapila kazda ocena
    cout<<endl<<"Liczba wystapien wszystkich ocen(ocena : ilosc): ";
    for (auto m2:m) {
        cout<<endl<<m2.first<<" : "<<m2.second;
    }
    cout<<endl<<"Podaj ocene do policzenia: ";
    cin>>szukanie;
    cout<<"Ilosc wystapien: "<<znajdz(oceny, szukanie); //Wyszukiwanie oceny powinno byc realizowane przez osobna funkcje. Uzytkownik podaje ocene, a program wyswietla liczbe jej wystąpien
    plik.close();
    plikd.close();
    pliko.close();
    int x;
    z:
    cout<<endl<<"Wybierz opcje: "<<endl;    //Program powinien umozliwic odczytanie danych z pliku i ponowne wyswietlenie ocen oraz sredniej
    cout<<"1. Wyswietl oceny z pliku"<<endl;
    cout<<"2. Wyswietl ponownie srednia"<<endl;
    cout<<"3. Wyswietl ponownie oceny"<<endl;
    cout<<"4. Zakoncz program"<<endl;
    cout<<"Wybor: ";
    cin>>x;
    if (x==1) {
        ifstream file("txt\\oceny_o.txt");
        if (file.is_open()) {
            int liczba;
            while (file>>liczba) {
                cout<<liczba<<endl;
            }
            file.close();
            system("pause");
            goto z;
        }
    }
    else if (x==2) {
        cout<<"Srednia: "<<srednia(oceny)<<endl;
        system("pause");
        goto z;
    }
    else if (x==3) {
        wyswietl(oceny);
        system("pause");
        goto z;
    }
    else {
        return 0;
    }
}   //Nalezy utworzyc funkcje do obliczania sredniej, znajdowania najwyzszej i najnizszej oceny oraz wyswietlania ocen
float srednia(vector<int> o) {
    float suma=0;
    for (int i=0; i<o.size(); i++) {
        suma+=static_cast<float>(o.at(i));
    }
    return suma/static_cast<float>(o.size());
}
int znajdz(vector<int> x, int szuk) {
    int licznik=0;
    for (int i=0; i<x.size(); i++) {
        if (x.at(i)==szuk) {
            licznik++;
        }
    }
    return licznik;
}
int najwyzsza(vector<int> y) {
    int max=INT32_MIN;
    for (int i=0; i<y.size(); i++) {
        if (max<y.at(i)) {
            max=y.at(i);
        }
    }
    return max;
}
int najnizsza(vector<int> z) {
    int min=INT32_MAX;
    for (int i=0; i<z.size(); i++) {
        if (min>z.at(i)) {
            min=z.at(i);
        }
    }
    return min;
}
void wyswietl(vector<int> v) {
    cout<<"Podane oceny: "<<endl;
    for (int i=0; i<v.size(); i++) {
        cout<<v.at(i)<<endl;
    }
}
map<int, int> liczenie_ocen(vector<int> a) {
    map<int, int> roboczy;
    for (int i=0; i<a.size(); i++) {
        if (roboczy.count(a.at(i))) {
            roboczy.at(a.at(i))++;
        }
        else {
            roboczy.insert({a.at(i), 1});
        }
    }
    return roboczy;
}