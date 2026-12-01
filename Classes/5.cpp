#include <iostream>
using namespace std;
class Ksiazka {
private:
    string _tytul, _autor;
    int _liczbaStron;
public:
    Ksiazka(string tytul, string autor, int liczbaStron){_tytul=tytul; _autor=autor; _liczbaStron=liczbaStron;};
    void opis(){cout<<"Autor: "<<_autor<<", Tytul: "<<_tytul<<", Liczba Stron: "<<_liczbaStron;};
};
int main() {
    Ksiazka c("Harry Piotr", "JKRowling", 657);
    Ksiazka c2("Wesrele", "Zeromski", 234);
    c.opis();
    cout<<endl;
    c2.opis();
}