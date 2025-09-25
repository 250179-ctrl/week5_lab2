#include <iostream>
using namespace std;
#include <unistd.h>
int main() {
    int seconds;
    cin >> seconds;
    for (int i = seconds; i < 0; i--) {
        cout <<i << " seconds remaining" << endl;
        sleep(1);
    }
    cout << " stopped "<< endl;
    return 0;
}