#include "StudentRecords.h"

#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <algorithm>
#include <limits>
#include <exception>
#include <cmath>

using namespace std;

// Constructor
// precondition: none
// postcondition: initializes an empty student container
StudentRecords::StudentRecords()
{
}

// Check whether the container is empty
// precondition: none
// postcondition: returns true if the container is empty
bool StudentRecords::isEmpty() const
{
    return students.empty();
}

// Option A - Read in data file
// precondition: Students.dat must exist
// postcondition: reads student records into the vector
void StudentRecords::readFile()
{
    ifstream inFile("Students.dat");

    if (!inFile)
    {
        throw string("ERROR: Unable to open Students.dat.");
    }

    // Clear existing student records
    students.clear();

    string line;

    while (getline(inFile, line))
    {
        if (line.empty())
        {
            continue;
        }

        stringstream ss(line);

        StudentRecord student{};

        string id;
        string gpa;

        // Read comma-separated student information
        if (getline(ss, id, ',') && getline(ss, student.name, ',') && getline(ss, student.major, ',') && getline(ss, gpa))
        {
            try
            {
                student.id = stoi(id);
                student.gpa = stod(gpa);

                // Validate student information
                if (student.id > 0 && !student.name.empty() && !student.major.empty() && isfinite(student.gpa) && student.gpa >= 0.0 && student.gpa <= 4.0)
                {
                    students.push_back(student);
                }
            }
            catch (const exception&)
            {
                // Skip invalid student records
                continue;
            }
        }
    }

    inFile.close();

    cout << "\n\t\tData have been read from Students.dat.\n";

    cout << "\n\t\tNumber of student records = "
        << students.size() << "\n";
}

// Option B - Display student records
// precondition: the student container is not empty
// postcondition: displays all student records
void StudentRecords::displayRecords() const
{
    if (isEmpty())
    {
        throw string("ERROR: The student container is empty.");
    }

    cout << "\n\t\tStudent records:\n\n";

    for (const StudentRecord& student : students)
    {
        cout << "\t\t" << left << setw(12) << student.id << setw(23) << student.name << setw(24) << student.major << defaultfloat << setprecision(3) << student.gpa << "\n";
    }

    cout << right;

    cout << "\n\t\tNumber of student records = " << students.size() << "\n";
}

// Option C - Insert a student record
// precondition: valid student information
// postcondition: inserts a new student record into the vector
void StudentRecords::insertRecord(int id, string name, string major, double gpa)
{
    StudentRecord student{ id, name, major, gpa };

    for (const StudentRecord& record : students)
    {
        if (record.id == id)
        {
            throw string("ERROR: The student ID already exists.");
        }
    }

    // Validate student information
    if (student.id <= 0 || student.name.empty() || student.major.empty() || !isfinite(student.gpa) || student.gpa < 0.0 || student.gpa > 4.0)
    {
        throw string("ERROR: Invalid student information.");
    }

    // Prevent invalid comma-separated file formatting
    if (student.name.find(',') != string::npos || student.major.find(',') != string::npos)
    {
        throw string("ERROR: Commas are not allowed in names or majors.");
    }

    // Insert the student record
    students.push_back(student);

    cout << "\n\t\tThe student record has been inserted.\n";
}

// Option D - Remove a student record
// precondition: the student container is not empty
// postcondition: removes the first matching student record
void StudentRecords::removeRecord(string targetName)
{
    if (isEmpty())
    {
        throw string("ERROR: The student container is empty.");
    }

    // Search for the student record
    for (auto it = students.begin(); it != students.end(); it++)
    {
        if (it->name == targetName)
        {
            students.erase(it);

            cout << "\n\t\tThe student record has been removed.\n";

            return;
        }
    }

    throw string("ERROR: Student record was not found.");
}

// Option E - Sort student records
// precondition: the student container is not empty
// postcondition: sorts student records by the selected field
//                in ascending or descending order
void StudentRecords::sortRecords(char field, bool ascending)
{
    if (isEmpty())
    {
        throw string("ERROR: The student container is empty.");
    }

    // Validate the sorting field
    if (field != 'I' && field != 'N' && field != 'M' && field != 'G')
    {
        throw string("ERROR: Invalid sorting field.");
    }

    // Sort student records
    stable_sort(students.begin(), students.end(),
        [field, ascending](const StudentRecord& a,
            const StudentRecord& b)
        {
            if (ascending)
            {
                switch (field)
                {
                case 'I':
                    return a.id < b.id;

                case 'N':
                    return a.name < b.name;

                case 'M':
                    return a.major < b.major;

                case 'G':
                    return a.gpa < b.gpa;
                }
            }
            else
            {
                switch (field)
                {
                case 'I':
                    return a.id > b.id;

                case 'N':
                    return a.name > b.name;

                case 'M':
                    return a.major > b.major;

                case 'G':
                    return a.gpa > b.gpa;
                }
            }

            return false;
        });

    // Display sorting order
    if (ascending)
    {
        cout << "\n\t\tAscending order:\n";
    }
    else
    {
        cout << "\n\t\tDescending order:\n";
    }

    // Display sorted student records
    displayRecords();
}

// Option F - Write out data file
// precondition: the student container is not empty
// postcondition: writes student records into Students.dat
void StudentRecords::writeFile() const
{
    if (isEmpty())
    {
        throw string("ERROR: The student container is empty.");
    }

    ofstream outFile("Students.dat");

    if (!outFile)
    {
        throw string("ERROR: Unable to open Students.dat.");
    }

    // Write student records into the data file
    for (const StudentRecord& student : students)
    {
        outFile << student.id << "," << student.name << "," << student.major << "," << setprecision(numeric_limits<double>::max_digits10) << student.gpa << "\n";
    }

    outFile.close();

    // Check whether the file was saved successfully
    if (!outFile)
    {
        throw string("ERROR: Unable to save student records.");
    }

    cout << "\n\t\tData have been saved to Students.dat.\n";

    cout << "\n\t\tNumber of student records saved = " << students.size() << "\n";
}