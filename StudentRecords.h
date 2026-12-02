#pragma once

#include <string>
#include <vector>

using namespace std;

// Student record structure
struct StudentRecord
{
    int id;
    string name;
    string major;
    double gpa;
};

class StudentRecords
{
private:

    vector<StudentRecord> students;

public:

    // Constructor
    StudentRecords();

    // Check whether the container is empty
    bool isEmpty() const;

    // Option A - Read in data file
    void readFile();

    // Option B - Display records
    void displayRecords() const;

    // Option C - Insert a record
    void insertRecord(int id, string name, string major, double gpa);

    // Option D - Remove a record
    void removeRecord(string targetName);

    // Option E - Sort records
    void sortRecords(char field, bool ascending);

    // Option F - Write out data file
    void writeFile() const;
};