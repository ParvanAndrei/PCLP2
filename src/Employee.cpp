#include <iostream>
#include <cstring>

#include "Employee.h"
#include "Date.h"

using std::cout;
using std::endl;

Employee::Employee(const char* fname,const char* lname,
                   int bday, int bmonth, int byear,
                   int hday, int hmonth, int hyear)
                   : birthDate (bday, bmonth, byear),
                   hireDate(hday, hmonth, hyear)
{
    int length = strlen(fname);
    length = (length < 25 ? length : 24);
    strncpy ( firstName, fname, length);
    firstName[length] = '\0';

    length = strlen(lname);
    length = (length < 25 ? length : 24);
    strncpy( lastName, lname, length);
    lastName[length] = '\0';
    cout << "Constructorul obiectului Employee: "
    << firstName << ' ' << lastName << endl;
}

void Employee::print() const
{
    cout << lastName << ", " << firstName << "\n Angajat: ";
    hireDate.print();
    cout << " Data nasterii: ";
    birthDate.print();
    cout << endl;
}

Employee::~Employee()
{
    cout << "Destructorul obiectului de tip Employee: "
    << lastName << ", " << firstName << endl;
}
