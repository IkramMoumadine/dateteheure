// dateteheure.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include"Heure.h"
#include "DateHeure.h"
#include <iostream>


int main()
{
    cout << "******** tester l affichage de dateheure: ********" << endl;

    DateHeure d1(1, 3, 2025, 3, 20, 50);
    cout << "d1 : \t";
    d1.afficher();

    //DateHeure d2(9, 12, 2025, 24, 48, 16);
    DateHeure d2(1, 3, 2025, 3, 20, 10);
    cout << "d2 : \t";
    d2.afficher();

    DateHeure d3(30, 2, 2025, 5, 56, 19);
    cout << "d3 : \t";
    d3.afficher();

    cout << "******** tester operator>(): comparer l'heure ********" << endl;

    if (d2.operator>(d1))
        cout << "d2 > d1" << endl;
    else
        cout << "d2 <= d1" << endl;

    if (d2.operator>(d3))
        cout << "d2 > d3" << endl;
    else
        cout << "d2 <= d3" << endl;

    cout << "******** tester l affichage de l'heure ********" << endl;

    Heure h1(1, 27, 5);
    cout << "h1 : \t";
    h1.afficher();

    Heure h2(3, 4, 30);
    cout << "h2 : \t";
    h2.afficher();

    Heure h3(6, 20, 50);
    cout << "h3 : \t";
    h3.afficher();

    cout << "******** tester operator>(): comparer l'heure ********" << endl;

    if (h2.operator>(h1))
        cout << "h2 > h1" << endl;
    else
        cout << "h2 <= h1" << endl;

    if (h2.operator>(h3))
        cout << "h2 > h3" << endl;
    else
        cout << "h2 <= h3" << endl;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
