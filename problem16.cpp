#include <iostream>
using namespace std;
int main() {
    double rent = 1000;
    double rate = 0.03;
    double total5 = 0;
    for (int year=0; year<=5; year++) {
        double yearlyrent = rent * 12;
        cout << " year "<< year << ": " << yearlyrent << endl;
        total5 += yearlyrent;
        rent = rent * ( 1+ rate);
    }
    cout <<" rent after 5 years: " <<  rent<< endl;
    cout << " total rent for 5 years: "<<  total5 << endl;
    return 0;

}