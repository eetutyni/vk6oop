
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>

using namespace std;


class Student
{
    public:
    Student();
    Student(string, int);
    void setAge(int newAge);
    void setName(const string &newName);
    int getAge() const;
    string getName() const;
    void printStudentInfo() const;

    private:

    string name;
    int age;

};

#endif