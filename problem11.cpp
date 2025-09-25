#include <iostream>
using namespace std;
int main() {
    int num;
    cout << "Enter an integer, the input ends if it is 0: "<< endl;
    int positives = 0;
    int negatives = 0;
    int total = 0;
    int count = 0;
    while ( true ) {
        cin >> num;
        if (num == 0) {
            break;
        }
        if (num > 0) {
            positives++;
        }
        if (num < 0) {
            negatives++;
        }
        total += num;
        count++;
    }
    if ( count > 0) {
        double average = static_cast<double>(total) / count;
        cout << " Number of positives: " << positives << endl;
        cout << " Number of negatives: " << negatives << endl;
        cout << " The total is: " << total << endl;
        cout << " The average is: " << average << endl;
    }
    else {
        cout << "invalid" << endl;
    }
    return 0;

}