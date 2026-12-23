#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
using namespace std;
int main() {
    srand(time(NULL));
    vector<char> baza={'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'R', 'S', 'T', 'U', 'W', 'X', 'Y', 'Z'};
    vector<string> typy, trojki={"ELF", "DAR", "NOC", "SEN", "LOD", "BOR", "ROK", "WIG", "KOC", "PAS"}, piatki={"SANIE", "KOMIN", "ELFIK", "SZOPA", "BOMBA", "ANIOL", "SLEDZ", "MROZY", "LASKI", "SNIEG"}, siodemki={"CHOINKA", "WIGILIA", "PIERNIK", "PREZENT", "LAMPION", "BALWANY", "PASTERZ", "OPLATEK", "GWIAZDA", "JEMIOLA"};
    string kod, typ;
    bool zgad=false, pre_defined;
    char p='+', m='-', zp='?';
    int l_prob=7, diff, dl_kod, temp;
    restart:
    cout<<"Wybierz poziom trudnosci: "<<endl;
    cout<<"1. Kod 3-literowy"<<endl;
    cout<<"2. Kod 5-literowy"<<endl;
    cout<<"3. Kod 7-literowy"<<endl;
    while(true){
        cout<<"Twoj wybor: ";
        cin>>diff;
        if(diff==1){
            dl_kod=3;
            break;
        }
        else if(diff==2){
            dl_kod=5;
            break;
        }
        else if(diff=3){
            dl_kod=7;
            break;
        }
        else{
            cout<<"Bledne dane"<<endl;
        }
    }
    while(true){
        cout<<"Czy korzystac z bazy slow?"<<endl;
        cout<<"1. Tak"<<endl;
        cout<<"2. Nie"<<endl;
        cout<<"Twoj wybor: ";
        cin>>temp;
        if(temp==1){
            pre_defined=true;
            break;
        }
        else if(temp==2){
            pre_defined=false;
            break;
        }
        else{
            cout<<"Bledne dane"<<endl;
        }
    }
    if(!pre_defined){
            for (int i=0; i<dl_kod; i++) {
            kod.push_back(baza.at(rand()%baza.size()));
        }
    }
    else{
        if(dl_kod==3){
            kod=trojki.at(rand()%trojki.size());
        }
        else if(dl_kod==5){
            kod=piatki.at(rand()%piatki.size());
        }
        else if(dl_kod==7){
            kod=siodemki.at(rand()%siodemki.size());
        }
        else{
            cout<<"Fatal Error";
            return EXIT_FAILURE;
        }
    }
    cout<<"Kod wylosowany"<<endl;
    for (int i=1; i<=l_prob; i++) {
        while(true){
            cout<<"Podaj typ: ";
            cin>>typ;
            if(typ.length()==dl_kod){
                typy.push_back(typ);
                break;
            }
            else{
                cout<<"Bledne dane"<<endl;
            }
        }
        if (typ==kod) {
            cout<<"Zgadles kod!"<<endl;
            cout<<"Liczba wykorzystanych prob: "<<i;
            zgad=true;
            break;
        }
        else {
            cout<<"Nie odgadles kodu"<<endl;
            for (int j=0; j<kod.size(); j++) {
                if (kod.at(j)==typ.at(j)) {
                    cout<<p;
                }
                else {
                    if(kod.contains(typ.at(j))){
                        cout<<zp;
                    }
                    else{
                        cout<<m;
                    }
                }
            }
            cout<<endl;
        }
    }
    if(!zgad){
        cout<<"Skonczyly ci sie proby!"<<endl;
        cout<<"Poprawny kod to: "<<kod<<endl;
    }
    cout<<"Czy chcesz zagrac ponownie?"<<endl;
    cout<<"1. Tak"<<endl;
    cout<<"2. Nie"<<endl;
    while(true){
        cout<<"Twoj wybor: ";
        cin>>temp;
        if(temp==1){
            zgad=false;
            typy.clear();
            goto restart;
        }
        else if(temp==2){
            return EXIT_SUCCESS;
        }
        else{
            cout<<"Bledne dane"<<endl;
        }
    }
}