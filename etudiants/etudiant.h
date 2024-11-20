#ifndef ETUDIANT_H
#define ETUDIANT_H
#include "cours.h"


class Etudiant {
private:
	string matricule;
	short age;
	vector<const Cours*> cours;
	friend ostream& operator<<(ostream& o, const Etudiant& etudiant);
public:
	Etudiant(string matricule, short age = 18);
	void inscrire(const Cours& cours);
};
ostream& operator<<(ostream& o, const Etudiant& etudiant);

#endif
