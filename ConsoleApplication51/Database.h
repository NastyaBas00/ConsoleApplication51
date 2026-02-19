#pragma once
#include "sqlite3/sqlite3.h"
#include "Student.h"

class Database {
private:
    sqlite3* db;

public:
    Database();
    void createTable();
    void addStudent(Student student);
    ~Database();
};
