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

public:
	Etudiant(string matricule, short age=18) :matricule(matricule), age(age) {}


};

int main() {
	return 0;
}
