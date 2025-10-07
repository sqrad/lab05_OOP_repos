#include "Student.h"
#include <sstream>

// ==================== CLASS Student ====================

int Student::counter = 0;

void Student::Init(string spec, Man man)
{
    setSpec(spec);
    setMan(man);
}

void Student::Display() const
{
    cout << endl << "Man = " << endl;
    man.Display();
    cout << "Spec = " << spec << endl;
}

void Student::Read()
{
    string spec;
    Man m;
    cout << "Entering Man: " << endl;
    m.Read();
    cout << "Speciality = ? ";
    cin >> spec;
    Init(spec, m);
}

Student::Student(const string name, const int age,
    const string gender, const double weight,
    const string spec)
    : man(name, age, gender, weight), spec(spec)
{
    Student::counter++;
}

Student::Student(const Student& s)
{
    man = s.man;
    spec = s.spec;
    Student::counter++;
}

Student::~Student(void)
{
    Student::counter--;
}

Student& Student::operator=(const Student& s)
{
    man = s.man;
    spec = s.spec;
    return *this;
}

Student::operator string() const
{
    stringstream ss;
    ss << "man = " << man << endl;
    ss << "spec = " << spec << endl;
    return ss.str();
}

ostream& operator<<(ostream& out, const Student& s)
{
    out << string(s);
    return out;
}

istream& operator>>(istream& in, Student& s)
{
    string spec;
    cout << "man = ? ";
    in >> s.man;
    cout << "spec = ? ";
    in >> spec;
    s.setSpec(spec);
    return in;
}

int Student::getCounter()
{
    return Student::counter;
}

// ==================== CLASS Man ====================

int Student::Man::counter = 0;

void Student::Man::Init(string name, int age, string gender, double weight)
{
    setName(name);
    setAge(age);
    setGender(gender);
    setWeight(weight);
}

void Student::Man::Display() const
{
    cout << "name = " << name << endl;
    cout << "age = " << age << endl;
    cout << "gender = " << gender << endl;
    cout << "weight = " << weight << endl;
}

void Student::Man::Read()
{
    string name, gender;
    int age;
    double weight;
    cout << "name = ? "; cin >> name;
    cout << "age = ? "; cin >> age;
    cout << "gender = ? "; cin >> gender;
    cout << "weight = ? "; cin >> weight;
    Init(name, age, gender, weight);
}

Student::Man::Man() : name(""), age(0), gender("Unknown"), weight(0.0)
{
    Student::Man::counter++;
}

Student::Man::Man(const string name)
    : name(name), age(0), gender("Unknown"), weight(0.0)
{
    Student::Man::counter++;
}

Student::Man::Man(const int age)
    : name(""), age(age), gender("Unknown"), weight(0.0)
{
    Student::Man::counter++;
}

Student::Man::Man(const string name, const int age,
    const string gender, const double weight)
    : name(name), age(age), gender(gender), weight(weight)
{
    Student::Man::counter++;
}

Student::Man::Man(const Student::Man& m)
    : name(m.name), age(m.age), gender(m.gender), weight(m.weight)
{
    Student::Man::counter++;
}

Student::Man::~Man(void)
{
    Student::Man::counter--;
}

Student::Man& Student::Man::operator=(const Student::Man& m)
{
    this->name = m.name;
    this->age = m.age;
    this->gender = m.gender;
    this->weight = m.weight;
    return *this;
}

Student::Man::operator string() const
{
    stringstream ss;
    ss << "name = " << name << endl;
    ss << "age = " << age << endl;
    ss << "gender = " << gender << endl;
    ss << "weight = " << weight << endl;
    return ss.str();
}

ostream& operator<<(ostream& out, const Student::Man& m)
{
    out << string(m);
    return out;
}

istream& operator>>(istream& in, Student::Man& m)
{
    string name, gender;
    int age;
    double weight;
    cout << "name = ? "; in >> name;
    cout << "age = ? "; in >> age;
    cout << "gender = ? "; in >> gender;
    cout << "weight = ? "; in >> weight;
    m.setName(name);
    m.setAge(age);
    m.setGender(gender);
    m.setWeight(weight);
    return in;
}

int Student::Man::getCounter()
{
    return Student::Man::counter;
}
