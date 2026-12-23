#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Podaj liczbe dni do swiat: ";
    cin>>n;
    for (int i=n; i>0; i--) {
        if (i==1) {
            cout<<"Do swiat pozostal 1 dzien"<<endl;
        }
        else {
            cout<<"Do swiat pozostaly "<<i<<" dni"<<endl;
        }
    }
    cout<<"Wesolych Swiat!";
    return 0;
}