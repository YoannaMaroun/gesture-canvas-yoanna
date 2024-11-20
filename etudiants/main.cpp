#include <iostream>
#include <vector>

using namespace std;

class Cours {
private:
	string code;
	short credits;
public:
	Cours(string code, short credits) :code(code), credits(credits) {}
	ostream& toOstream(ostream& out) const {
		out << "Cours: code:  " << code << " Credits: " << credits << endl;
		return out;
	}
	void setCredit(int c) {
		credits = c;
	}
};
ostream& operator<<(ostream& o, const Cours& cours) {
	cours.toOstream(o);
	return o;
}
class Etudiant {
private:
	string matricule;
	short age;
	vector<const Cours*> cours;
	friend ostream& operator<<(ostream& o, const Etudiant& etudiant);
public:
	Etudiant(string matricule, short age=18) :matricule(matricule), age(age) {}

	void inscrire(const Cours& cours) {
		this->cours.push_back(&cours);
	}

};
ostream& operator<<(ostream& o, const Etudiant& etudiant) {
	o << "Etudiant matricule : " << etudiant.matricule << " Age : " << etudiant.age << endl;
	o << "Ses cours :" << endl;
	for (auto c : etudiant.cours) {
		cout << *c << endl;
	}
	return o;
}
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
