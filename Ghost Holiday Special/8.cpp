#include <iostream>
using namespace std;
int main() {
    srand(time(NULL));
    int kod=rand()%100+1, l_prob=7, typ;
    bool zgad=false;
    for (int i=1; i<=l_prob; i++) {
        cout<<"Typuj kod: ";
        cin>>typ;
        if (typ<kod) {
            cout<<"Kod jest wiekszy!"<<endl;
        }
        else if (typ>kod) {
            cout<<"Kod jest mniejszy!"<<endl;
        }
        else {
            zgad=true;
            cout<<"Zgadles kod!"<<endl;
            cout<<"Wykorzystales prob: "<<i;
            break;
        }
    }
    if (!zgad) {
        cout<<"Niestety nie udalo ci sie"<<endl;
        cout<<"Poprawny kod to: "<<kod;
    }
    return 0;
}