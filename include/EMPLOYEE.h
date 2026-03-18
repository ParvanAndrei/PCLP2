#pragma once
#include "DATE.h"
#include <cstddef>

class Employee
{
public:
    Employee(const char* fname, const char* lname,
             int bday, int bmonth, int byear,
             int hday, int hmonth, int hyear);
    void print() const;
    ~Employee();

private:
    char firstName[25];
    char lastName[25];
    const Date birthDate;
    const Date hireDate;
};

