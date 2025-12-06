#pragma once
#include<iostream>
#include"clsPerson.h"
using namespace std;
class clsEmployee : public clsPerson
{
public:
	clsEmployee(string FirstName) :clsPerson(FirstName) {

	}
	void PrintResult(clsEmployee Employee)
	{
		Employee.PrintAddress();
	}
	void Test() 
	{
		PrintResult(*this);
	}
};

