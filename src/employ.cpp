#include "employ.h"
#include <iostream>

#include <cstring>
#include "Date.h"

using std::cout;
using std::endl;

void employ::print() const
{
	cout << lastName << ",  " << firstName << "\n Angajat:" << hireDate.print();
	cout << " Data nasterii:";
	birthDate.print();
	cout << endl;
}

employ::employ(const char* fname,const char* lname, int bday, int bmonth, int byear, int hday, int hmonth, int hyear) : birthDate(bday, bmonth, byear),	hireDate(hday, hmonth, hyear)
{
	size_t lenght = strlen(fname);
	lenght = (lenght < 25 ? lenght : 24);
	strncpy_s(firstName, fname, lenght);
	firstName[lenght] = '\0';

	lenght = strlen(lname);
	lenght = (lenght < 25 ? lenght : 24);
	strncpy_s(lastName, lname, lenght);
	lastName[lenght] = '\0';
	cout << "constructorul obiectului employee:" << firstName << "," << lastName << endl;
}
employ::~employ()
{
	cout << "Destructorul obiectului de tipul employee: "
		<< lastName << ", " << firstName << endl;
};