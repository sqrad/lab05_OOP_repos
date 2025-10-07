#pragma once
#include <string>
#include <iostream>
using namespace std;

class Student
{
private:
    string spec;      // спеціальність
    static int counter; // лічильник об’єктів Student

public:
    // Вкладений клас Man
    class Man
    {
    private:
        string name;
        int age;
        string gender;
        double weight;
        static int counter; // лічильник об’єктів Man
    public:
        // --- Методи доступу ---
        string getName() const { return name; }
        int getAge() const { return age; }
        string getGender() const { return gender; }
        double getWeight() const { return weight; }

        void setName(string name) { this->name = name; }
        void setAge(int age) { this->age = age; }
        void setGender(string gender) { this->gender = gender; }
        void setWeight(double weight) { this->weight = weight; }

        // --- Інші методи ---
        void Init(string name, int age, string gender, double weight);
        void Display() const;
        void Read();

        // --- Конструктори / Деструктор ---
        Man();
        Man(const string name);
        Man(const int age);
        Man(const string name, const int age, const string gender, const double weight);
        Man(const Man& m);
        ~Man(void);

        // --- Перевантаження ---
        Man& operator=(const Man& m);
        friend ostream& operator<<(ostream& out, const Man& m);
        friend istream& operator>>(istream& in, Man& m);
        operator string() const;

        static int getCounter();
    };

    // --- Методи доступу ---
    string getSpec() const { return spec; }
    Man getMan() const { return man; }

    void setSpec(string spec) { this->spec = spec; }
    void setMan(Man man) { this->man = man; }

    // --- Інші методи ---
    void Init(string spec, Man man);
    void Display() const;
    void Read();

    // --- Конструктори / Деструктор ---
    Student(const string name = "", const int age = 0,
        const string gender = "", const double weight = 0.0,
        const string spec = "");
    Student(const Student& s);
    ~Student(void);

    // --- Перевантаження ---
    Student& operator=(const Student& s);
    friend ostream& operator<<(ostream& out, const Student& s);
    friend istream& operator>>(istream& in, Student& s);
    operator string() const;

    static int getCounter();

private:
    Man man;
};