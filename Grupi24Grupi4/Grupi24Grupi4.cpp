// Grupi24Grupi4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

//Funksioni Diartes
double mbledhja(double a, double b) {
    return a + b;
}
double zbritja(double a, double b) {
    return a - b;
}

int main()
{
    char operatori;
    double num1, num2;
    cout << "-----Kalkulatori i Grupit 24-----\n";
    fillim:
    cout << "Shkruani Llogaritjen qe deshironi: ";
    cin >> num1 >> operatori >> num2;
    switch (operatori) {
    case '+':
        cout << "Rezultati: " << mbledhja(num1, num2) << endl;
        break;
    case '-':
        cout << "Rezultati: " << zbritja(num1, num2) << endl;
        break;
    default:
        cout << "Keni zgjedhur nje operator te gabuar!!Provo Perseri ";
        goto fillim;
    }
    return 0;
}


