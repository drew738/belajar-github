#include <iostream>
using namespace std;

int main () {

int bilangan; 
bilangan = 7;

if (bilangan > 0) {
    cout << bilangan << " bilangan positif";
    }
    else if (bilangan < 0) {
        cout << bilangan << " bilangan negatif";
    }
    else {
        cout << bilangan << " bilangan nol";
    }

    return 0;
}