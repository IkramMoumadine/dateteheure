#pragma once
#include "Heure.h"
#include<iostream>
using namespace std;

class DateHeure :
    public Heure
{
private:
    int j;
    int mois;
    int ann;
public:
    DateHeure(int, int, int, int, int, int);
    void afficher()const;
    bool operator >(const DateHeure&) const;

};

