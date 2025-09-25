#include <iostream>
using namespace std;
int main() {
    cout << "Miles  Kilometers" << endl;
    for (int miles = 1; miles <= 10; miles++) {
        double kilometers = miles * 1.609;
        cout << miles << "        " << kilometers << endl;
    }
    return 0;


}