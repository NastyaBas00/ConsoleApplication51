#include <iostream>
#include "Server.h"
#include "Database.h"
#include "Student.h"

using namespace std;
using namespace httplib;

void ServerApp::start() {

    Server server;

    server.Get("/", [](const Request& req, Response& res) {
        res.set_content("Server works", "text/plain");
        });

    server.Get("/add_student", [](const Request& req, Response& res) {

        if (!req.has_param("ID") || !req.has_param("NAME") || !req.has_param("LastName")) {
            res.set_content("Missing parameters", "text/plain");
            return;
        }

        int id = stoi(req.get_param_value("ID"));
        string name = req.get_param_value("NAME");
        string lastName = req.get_param_value("LastName");

        Student student(id, name, lastName);

        Database db;
        db.createTable();
        db.addStudent(student);

        res.set_content("Student added successfully", "text/plain");
        });

    cout << "Server started" << endl;
    server.listen("127.0.0.1", 8080);
}
