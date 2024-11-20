#include <iostream>
#include <vector>
#include "cours.h"

using namespace std;

Cours::Cours(string code, short credits) :code(code), credits(credits) {}

ostream& Cours::toOstream(ostream& out) const {
	out << "Cours: code:  " << code << " Credits: " << credits << endl;
	return out;
}
void Cours::setCredit(int c) {
	credits = c;
}
ostream& operator<<(ostream& o, const Cours& cours) {
	cours.toOstream(o);
	return o;
}