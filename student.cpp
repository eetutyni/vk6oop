#include <iostream>
#include "student.h"

using namespace std;

Student::Student()
{
    name = "";
    age = 0;
}

Student::Student(string n, int a)
{
    name = n;
    age = a;
}

void Student::setAge(int newAge)
{
    age = newAge;
}

void Student::setName(const string& newName)
{
    name = newName;
}

int Student::getAge() const
{
    return age;
}
string Student::getName() const
{
    return name;
}
void Student::printStudentInfo() const
{
    cout<<"Name: "<<name<<endl;
    cout<<"Age: "<<age<<endl;
}
