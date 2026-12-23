#include <iostream>
#include <vector>
#include <map>
using namespace std;
int main() {
    srand(time(NULL));
    vector<string> v={"Mateusz", "Marek", "Bartosz", "Franek", "Krzysztof", "Szymon", "Jan", "Gabriel", "Dawid", "Marcin"};
    map<string, int> m;
    int r=0, mp=0, dp=0;
    while (m.size()<10) {
        m.insert({v.at(rand()%v.size()), static_cast<int>(rand()%101)});
    }
    for (auto m2:m) {
        if (m2.second<50) {
            r++;
        }
        else if (m2.second<80) {
            mp++;
        }
        else {
            dp++;
        }
    }
    cout<<"Mikolaj musi przygotowac: "<<endl;
    cout<<r<<" rozg"<<endl;
    cout<<mp<<" malych prezentow"<<endl;
    cout<<dp<<" duzych prezentow";
    return 0;
}