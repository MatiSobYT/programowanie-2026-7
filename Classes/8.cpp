#include <iostream>
using namespace std;
class Temperatura {
private:
    double _celcjusz;
public:
    Temperatura(int celcjusz){_celcjusz=celcjusz;};
    void celc(){cout<<"Temperatura w C: "<<_celcjusz;};
    double fahrenheit(){return (_celcjusz*1.8)+32;};
    double kelvin(){return _celcjusz+273.15;};
};
int main() {
    Temperatura c(25);
    c.celc();
    cout<<endl<<"Temperatura w F: "<<c.fahrenheit()<<endl;
    cout<<"Temperatura w K: "<<c.kelvin();
}