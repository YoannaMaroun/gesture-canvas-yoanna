#include <iostream>
#include <vector>

using namespace std;

class Cours {
private:
	string code;
	short credits;
public:
	Cours(string code, short credits) :code(code), credits(credits) {}

};
class Etudiant {
private:
	string matricule;
	short age;
	vector<Cours> cours;
public:
	Etudiant(string matricule, short age=18) :matricule(matricule), age(age) {}

	void inscrire(const Cours& cours) {
		this->cours.push_back(cours);
	}

};

int main() {
	return 0;
}
