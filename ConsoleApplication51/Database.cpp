#include <iostream>
#include "Database.h"

using namespace std;

Database::Database() {
    if (sqlite3_open("test.db", &db) != SQLITE_OK) {
        cout << "Cannot open database" << endl;
    }
}

void Database::createTable() {
    string sql = "CREATE TABLE IF NOT EXISTS students ("
        "ID INTEGER PRIMARY KEY,"
        "Name TEXT,"
        "LastName TEXT);";

    sqlite3_exec(db, sql.c_str(), nullptr, nullptr, nullptr);
}

void Database::addStudent(Student student) {

    string sql = "INSERT INTO students (ID, Name, LastName) VALUES (" +
        to_string(student.id) + ", '" +
        student.name + "', '" +
        student.lastName + "');";

    sqlite3_exec(db, sql.c_str(), nullptr, nullptr, nullptr);
}

Database::~Database() {
    sqlite3_close(db);
}
