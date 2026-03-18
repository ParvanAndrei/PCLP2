#pragma once
class employ
{
public:
	employ(const char*, const char*, int, int, int, int, int, int);
	void print() const;
	~employ();
private:
	char firstName[25];
	char lastName[25];
	const Date birthDate;
	const Date hireDate;
};

