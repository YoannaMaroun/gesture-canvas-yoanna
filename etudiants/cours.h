#ifndef COURS_H
#define COURS_H

#include <iostream>
#include <vector>

using namespace std;

class Cours {
private:
	string code;
	short credits;
public:
	Cours(string code, short credits); 
	ostream& toOstream(ostream& out) const;
	void setCredit(int c);
};
ostream& operator<<(ostream& o, const Cours& cours);
#endif