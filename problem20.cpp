#include <iostream>
using namespace std;
int main() {
    for (int i = 10000; i <= 100000; i +=10000) {
        double pi = 0.0;
        for (int j = 1; j <= i; j++) {
            if (j % 2 ==0) {
                pi -= 1.0 / ( 2*j-1);
            }
            else {
                pi += 1.0 / ( 2*j-1);
            }
        }
        pi *= 4;
        cout << " i= " << i << " Pi = "<< pi << endl;

    }
    return 0;

}