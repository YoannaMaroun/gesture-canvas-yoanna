#include "etudiant.h"

Etudiant::Etudiant(string matricule, short age) :matricule(matricule), age(age) {}

void Etudiant::inscrire(const Cours& cours) {
	this->cours.push_back(&cours);
}

ostream& operator<<(ostream& o, const Etudiant& etudiant) {
	o << "Etudiant matricule : " << etudiant.matricule << " Age : " << etudiant.age << endl;
	o << "Ses cours :" << endl;
	for (auto c : etudiant.cours) {
		cout << *c << endl;
	}
	return o;
}