#include <iostream>
using namespace std;
int main() {
    int binary;
    cin >> binary;
    int decimal=0, base=1, rem;
    while(binary>0) {
        rem = binary%10;
        decimal += rem* base;
        base *= 2;
        binary/=10;
    };
    cout << decimal << endl;
    return 0;

}