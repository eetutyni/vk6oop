#include <iostream>
#include <vector>
#include <algorithm>
#include "student.h"
#include "student.cpp"
using namespace std;

int main ()
{
    string name;
    int age;
    int selection = 0;
    vector<Student> studentList;

    do
    {
        cout << endl;
        cout << "Select" << endl;
        cout << "Add students = 0" << endl;
        cout << "Print all students = 1" << endl;
        cout << "Sort and print students according to Name = 2" << endl;
        cout << "Sort and print students according to Age = 3" << endl;
        cout << "Find and print student = 4" << endl;

        cin >> selection;

        switch(selection)
        {
            case 0:
                cout << "Syota uuden opiskelijan nimi: ";
                cin >> name;
                cout << "Syota uuden opiskelijan ika: ";
                cin >> age;

                studentList.emplace_back(name, age);

                // Kysy käyttäjältä uuden opiskelijan nimi ja ikä
                // Lisää uusi student StudentList vektoriin.
                break;

            case 1:
                if (studentList.empty())
                {
                    cout << "List is empty." << endl;
                }
                else
                {
                    for (const Student& s : studentList)
                    {
                        cout << s.getName() << endl;
                    }
                }

                // Tulosta StudentList vektorin kaikkien opiskelijoiden
                // nimet. 
                break;

            case 2:
                sort(studentList.begin(), studentList.end(),
                    [](const Student& a, const Student& b)
                    {
                        return a.getName() < b.getName();
                    });

                for (const Student& s : studentList)
                {
                    s.printStudentInfo();
                    cout << endl;
                }

                // Järjestä StudentList vektorin Student oliot nimen mukaan
                // algoritmikirjaston sort funktion avulla
                // ja tulosta printStudentInfo() funktion avulla järjestetyt
                // opiskelijat
                break;

            case 3:
                sort(studentList.begin(), studentList.end(),
                    [](const Student& a, const Student& b)
                    {
                        return a.getAge() < b.getAge();
                    });

                for (const Student& s : studentList)
                {
                    s.printStudentInfo();
                    cout << endl;
                }

                // Järjestä StudentList vektorin Student oliot iän mukaan
                // algoritmikirjaston sort funktion avulla
                // ja tulosta printStudentInfo() funktion avulla järjestetyt
                // opiskelijat
                break;

            case 4:
            {
                cout << "Syota opiskelijan nimi: ";
                cin >> name;

                auto it = find_if(studentList.begin(), studentList.end(),
                    [&name](const Student& s)
                    {
                        return s.getName() == name;
                    });

                if (it != studentList.end())
                {
                    it->printStudentInfo();
                }
                else
                {
                    cout << "Opiskelijaa ei loytynyt." << endl;
                }

                // Kysy käyttäjältä opiskelijan nimi
                // Etsi studentListan opiskelijoista algoritmikirjaston
                // find_if funktion avulla löytyykö käyttäjän antamaa nimeä
                // listalta. Jos löytyy, niin tulosta opiskelijan tiedot.
                break;
            }

            default:
                cout << "vaara valinta" << endl;
                break;
        }

    } while (selection < 5);

    return 0;
}
