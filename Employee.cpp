#include "Employee.h"
#include <iostream>
#include <cstring>
#include "Date.h"

using namespace std;

Employee::Employee(const char* fname, const char* lname, int bday, int bmonth, int byear, int hday, int hmonth, int hyear)
	:birthDate(bday, bmonth, byear), hireDate(hday, hmonth, hyear)
{
	size_t length = strlen(fname);
	length = (length < 25) ? length : 24;
	strncpy_s(firstName, fname, length);
	firstName[length] = '\0';

	length = strlen(lname);
	length = (length < 25) ? length : 24;
	strncpy_s(lastName, lname, length);
	lastName[length] = '\0';
	cout << "constructorul obiectului de tip Employee pentru " << firstName << ', ' << lastName << endl;
}

void Employee::print() const
{
	cout << lastName << ', ' << firstName << " \n Angajat: ";
	hireDate.print();
	cout << " Data nasterii: ";
	birthDate.print();
	cout << endl;
}

Employee::~Employee()
{
	cout << "Destructorul obiectului de tip Employee pentru " << lastName << ', ' << firstName << endl;
}

