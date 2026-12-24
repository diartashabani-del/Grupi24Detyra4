// Grupi24Grupi4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <string>
#include <sstream>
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
    string hyrja;

        cout << "========================================\n";
    cout << "       KALKULATORI I GRUPIT 24          \n";
    cout << "========================================\n";
    cout << "\nOperacionet e disponueshme:\n\n";
    cout << "  Operatori   Funksioni      Shembulli\n";
    cout << "  ------------------------------------\n";
    cout << "     +        Mbledhja       10 + 5\n";
    cout << "     -        Zbritja        10 - 5\n";
    cout << "     *        Shumezimi      10 * 5\n";
    cout << "     /        Pjesetimi      10 / 5\n";
    cout << "     %        Perqindja      200 % 15\n";
    cout << "     ^        Fuqizimi       2 ^ 3\n";
    cout << "     r        Rrenja         27 r 3\n";
    cout << "  ------------------------------------\n";
    cout << "     q        Dalja nga programi\n";
    cout << "========================================\n";

    while (true) {
        cout << "\nShkruani llogaritjen: ";

        if (!getline(cin, hyrja)) {
            break;
        }

        if (hyrja == "q" || hyrja == "Q") {
            break;
        }

        stringstream ss(hyrja);
        char teper;

        if (!(ss >> num1 >> operatori >> num2) || ss >> teper) {
            cout << "Gabim! Shkruani nje llogaritje te vlefshme.\n";
            continue;
        }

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
            cout << "Gabim! Operator i pavlefshem.\n";
        }
    }

    cout << "Programi perfundoi.\n";
    return 0;
}
