#pragma once
#include<iostream>
using namespace std;

class Heure
{
protected:
	int h;
	int m;
	int s;
public:
	Heure(int, int, int);
	void afficher() const;
	bool operator >(const Heure&)const;
};

