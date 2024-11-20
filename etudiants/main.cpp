#include <iostream>
#include <vector>

#include "etudiant.h"

int main() {
	Etudiant etudiant1("235651");
	Etudiant etudiant2("286581",20);
	Cours cours1("Math101", 6);
	Cours cours2("Phys101", 6);
	etudiant1.inscrire(cours1);
	etudiant1.inscrire(cours2);
	cout << etudiant1 << endl;
	cout << etudiant2 << endl;
	cours2.setCredit(4);
	cout << etudiant1 << endl;



	return 0;
}
