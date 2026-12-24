// Grupi24Grupi4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

// Funksionet e Diartes
double mbledhja(double a, double b) {
    return a + b;
}

double zbritja(double a, double b) {
    return a - b;
}

// Funksionet e Arizones
double shumezimi(double a, double b) {
    return a * b;
}

double pjestimi(double a, double b) {
    return a / b;
}

// Funksioni i Arlindes
double perqindja(double a, double b) {
    return (a * b) / 100.0;
}

// Funksionet e Saidit
double fuqizimi(double a, double b) {
    return pow(a, b);
}

double rrenja(double a, double b) {
    if (a < 0) {
        return -pow(-a, 1.0 / b);
    }
    return pow(a, 1.0 / b);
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
    case '*':
        cout << "Rezultati: " << shumezimi(num1, num2) << endl;
        break;
    case '/':
        if (num2 != 0) {
            cout << "Rezultati: " << pjestimi(num1, num2) << endl;
        }
        else {
            cout << "Gabim! Nuk lejohet pjestimi me zero.\n";
        }
        break;
    case '%':
        cout << "Rezultati: " << perqindja(num1, num2) << endl;
        break;
    case '^':
        cout << "Rezultati: " << fuqizimi(num1, num2) << endl;
        break;
    case 'r':
        if (num2 <= 0 || num2 != floor(num2)) {
            cout << "Gabim! Shkalla duhet te jete numer i plote pozitiv.\n";
        }
        else if (num1 < 0 && fmod(num2, 2) == 0) {
            cout << "Gabim! Nuk lejohet rrenja e shkalles cift e numrit negativ.\n";
        }
        else {
            cout << "Rezultati: " << rrenja(num1, num2) << endl;
        }
        break;
    default:
        cout << "Keni zgjedhur nje operator te gabuar!! Provo Perseri \n";
        goto fillim;
    }
    return 0;
}
