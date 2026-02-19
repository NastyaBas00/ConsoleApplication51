#pragma once
#include <string>

using namespace std;

class Student {
public:
    int id;
    string name;
    string lastName;

    Student(int id, string name, string lastName) {
        this->id = id;
        this->name = name;
        this->lastName = lastName;
    }
};
