#include "Heure.h"


Heure::Heure(int h, int m, int s)
{
	if (h >= 0 && h <= 23) {
		this->h = h;
	}
	else
		this->h = 00;
	if (m >= 0 &&  m<= 59) {
		this->m = m;
	}
	else
		this->m = 00;
	if (s >= 0 && s <= 59) {
		this->s = s;
	}
	else
		this->s = 00;
}

void Heure::afficher() const
{
	cout << this->h << ":" << this->m << ":" << this->s << endl;
}

bool Heure::operator>(const Heure& heure ) const
{
	if (this->h > heure.h)
		return true;
	else {
		if (this->h < heure.h)
			return false;
		else {
			if (this->m > heure.m)
				return true;
			else {
				if (this->m < heure.m)
					return false;
				else {
					if (this->s > heure.s)
						return true;
				}
			}
		}
	}
	return false;
}

