#include <iostream>
using namespace std;
int main() {
    int n, sum = 0;
    cin >> n;
    while (n >0) {
        sum = n%10;
        n /= 10;
    }
    cout << " The sum of the digits:" << sum<< endl;
    return 0;

}