// lab5_OOP.cpp 


#include <iostream>
#include "Student.h"
using namespace std;

int main()
{
    cout << "=== Demonstration of nested classes (Man in Student) ===\n";

    Student s1;
    cout << "Student count: " << Student::getCounter() << endl;
    cout << "Man count: " << Student::Man::getCounter() << endl;

    Student::Man m1("Ivan", 20, "Male", 70.5);
    cout << "\nCreated Man object manually.\n";
    cout << "Man count: " << Student::Man::getCounter() << endl;

    {
        Student s2("Petro", 19, "Male", 68.2, "Computer science");
        cout << "\nLocal student is created.\n";
        cout << "Student count: " << Student::getCounter() << endl;
        cout << "Man count: " << Student::Man::getCounter() << endl;

        Student::Man m2("Mariya", 21, "Female", 55.3);
        cout << "Additional Man created.\n";
        cout << "Man count: " << Student::Man::getCounter() << endl;
    }

    cout << "\nAfter leaving the block:\n";
    cout << "Student count: " << Student::getCounter() << endl;
    cout << "Man count: " << Student::Man::getCounter() << endl;

    cout << "\nUser input demonstration :\n";
    Student s3;
    cin >> s3;
    cout << "\nEntered student:\n" << s3;

    return 0;
}