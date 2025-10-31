#include "DateHeure.h"


DateHeure::DateHeure(int j, int mois, int ann,int h, int min, int s):Heure(h,min,s)
{
	this->ann = ann;
	this->mois = 0;
	this->j = 0;

	///verifier le mois 
	if (mois >= 1 && mois <= 12)
		this->mois = mois;
	else {
		cout << "mois nexiste pas" << endl;
		return;
	}

	///ajoutr le jour selon le mois
	if (this->mois == 1 || this->mois == 3 || this->mois == 5 || this->mois == 7 || this->mois == 8 || this->mois == 10 || this->mois == 12) {
		if (j >= 0 && j <= 31)
			this->j = j;
		else
			cout << "jour nexiste pas" << endl;
	}
	else {
		if (this->mois == 4 || this->mois == 6 || this->mois == 9 || this->mois == 11) {
			if (j >= 0 && j <= 30)
				this->j = j;
			else
				cout << "jour nexiste pas" << endl;
		}
		else {
			if(this->mois = 2) {
				if (j >= 0 && j <= 29)
					this->j = j;
				else
					cout << "jour nexiste pas" << endl;
			}
		}
	}
}

void DateHeure::afficher() const
{
	cout << "la date:";
	cout << this->j << "/" << this->mois << "/" << this->ann <<"\t";
	cout << "l'heure:";
	Heure::afficher();
}

bool DateHeure::operator>(const DateHeure& date) const
{
	if (this->ann > date.ann)
		return true;
	if (this->ann < date.ann)
		return false;
	
	if (this->mois > date.mois)
		return true;
	if (this->mois < date.mois)
		return false;

	if (this->j > date.j)
		return true;
	if (this->j < date.j)
		return false;

	if (Heure::operator>(date))
		return true;

	return false;
}
