#include <iostream>
#include <climits>
using namespace std;
int main() {
    srand(time(NULL));
    double temp_max=INT_MIN, temp_min=INT_MAX, a_temp, srednia, suma_temp=0;
    int ld_dod=0, ld_uj=0;
    for (int i=0; i<7; i++) {
        a_temp=rand()%35-25;
        if (a_temp<=0) {
            ld_uj++;
        }
        else {
            ld_dod++;
        }
        if (a_temp<temp_min) {
            temp_min=a_temp;
        }
        else if (a_temp>temp_max) {
            temp_max=a_temp;
        }
        suma_temp+=a_temp;
    }
    srednia=suma_temp/(ld_dod+ld_uj);
    cout<<"Srednia temperatura: "<<srednia<<endl;
    cout<<"Najwyzsza temperatura: "<<temp_max<<endl;
    cout<<"Najnizsza temperatura: "<<temp_min<<endl;
    cout<<"Liczba dni z temperatura dodatnia: "<<ld_dod<<endl;
    cout<<"Liczba dni z temperature ujemna: "<<ld_uj<<endl;
    if (ld_dod>3) {
        cout<<"Cieple Swieta!";
    }
    else if (ld_uj>3) {
        cout<<"Mrozne Swieta!";
    }
    return 0;
}