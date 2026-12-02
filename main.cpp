//Names: Hany, Aleeza, Thanh, Victor, and Jacob
//Date: 11/20/2026
//Description: Module 13 - Sorting

#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <vector>
#include <algorithm>
#include <limits>
#include <string>
#include "input.h"
#include "SortingSimulation.h"

using namespace std;

//function prototypes
char menuOption();
void option1();
void option2();

int main()
{
    bool running = true;
    char option;

    while (running)
    {
        system("cls");
        option = menuOption();
        switch (option)
        {
        case '1':
        {
            option1();
            cout << "\n\n";
            system("pause");
            break;
        }
        case '2':
        {
            option2();
            cout << "\n\n";
            system("pause");
            break;
        }
        case '0':
            running = false;
            break;
        default:
            cout << "\n\t\tInvalid option. Please try again.\n";
            break;
        }
    }

    return 0;
}


char menuOption()
{
    cout << "\tCMPR131 Chapter 13: Sortings by Hany, Aleeza, Thanh, Victor, and Jacob (11/20/2026)\n";
    cout << "\t" << string(100, char(205));
    cout << "\n\t\t1> Sorting simulations";
    cout << "\n\t\t2> Application of student records\n";
    cout << "\t" << string(100, char(196));
    cout << "\n\t\t0 > Exit\n";
    cout << "\t" << string(100, char(205));

    char option = toupper(inputChar("\n\t\toption: ", static_cast<string>("1,2,0")));
    return option;
}

// Option 1 - Sorting simulations
//precondition: none
//postcondition: displays the sorting simulations menu and allows the user to perform various sorting algorithms on a dynamic array
void option1()
{
    SortingSimulation sorting;

    bool running = true;

    while (running)
    {
        system("cls");
        cout << "\n\t1> Sort simulations";
        cout << "\n\t" << string(100, char(205));
        cout << "\n\t\tA> Create a dynamic array and fill with random elements";
        cout << "\n\t\tB> Display the unsorted array";
        cout << "\n\t\tC> Perform BubbleSort";
        cout << "\n\t\tD> Perform SelectionSort";
        cout << "\n\t\tE> Perform InsertionSort";
        cout << "\n\t\tF> Perform QuickSort";
        cout << "\n\t\tG> Perform MergeSort";
        cout << "\n\t\tH> Perform HeapSort";
        cout << "\n\t" << string(100, char(196));
        cout << "\n\t\t0> return";
        cout << "\n\t" << string(100, char(205));
        char option = toupper(inputChar("\n\t\toption: ", static_cast<string>("A,B,C,D,E,F,G,H,0")));
        switch (option)
        {
        case 'A':
        {
            int newSize = inputInteger("\n\t\tEnter the size of the dynamic array: ", 1, 100000000);

            sorting.createArray(newSize);
            cout << "\n";
            system("pause");
            break;
        }
        case 'B':
        {
            try
            {
                sorting.displayUnsortedArray();
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }
            cout << "\n";
            system("pause");
            break;
        }
        case 'C':
        {
            try
            {

                if (sorting.isEmpty())
                {
                    throw string("ERROR: The dynamic array is empty.");
                }
                cout << "\n\t\tBubbleSort:\n";
                char order = toupper(inputChar("\n\t\tChoose sort in (A)scending or (D)escending order: ", static_cast<string>("A,D")));

                sorting.performBubbleSort(order == 'A');
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }
            cout << "\n";
            system("pause");
            break;
        }
        case 'D':
        {
            try
            {
                if (sorting.isEmpty())
                {
                    throw string("ERROR: The dynamic array is empty.");
                }

                cout << "\n\t\tSelectionSort:\n";
                char order = toupper(inputChar("\n\t\tChoose sort in (A)scending or (D)escending order: ", static_cast<string>("A,D")));

                sorting.performSelectionSort(order == 'A');
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }
            cout << "\n";
            system("pause");
            break;
        }
        case 'E':
        {
            try
            {
                if (sorting.isEmpty())
                {
                    throw string("ERROR: The dynamic array is empty.");
                }

                cout << "\n\t\tInsertionSort:\n";

                char order = toupper(inputChar(
                    "\n\t\tChoose sort in (A)scending or (D)escending order: ",
                    static_cast<string>("A,D")
                ));

                sorting.performInsertionSort(order == 'A');
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }
            cout << "\n";
            system("pause");
            break;
        }
        case 'F':
        {
            try
            {
                // Check whether the dynamic array is empty
                if (sorting.isEmpty())
                {
                    throw string("ERROR: The dynamic array is empty.");
                }

                cout << "\n\t\tQuickSort:\n";

                char order = toupper(inputChar("\n\t\tChoose sort in (A)scending or (D)escending order: ", static_cast<string>("A,D")));
                sorting.performQuickSort(order == 'A');
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }

            cout << "\n";
            system("pause");

            break;
        }
        case 'G':
        {
            try
            {
                // Check whether the dynamic array is empty
                if (sorting.isEmpty())
                {
                    throw string("ERROR: The dynamic array is empty.");
                }

                cout << "\n\t\tMergeSort:\n";

                char order = toupper(inputChar("\n\t\tChoose sort in (A)scending or (D)escending order: ", static_cast<string>("A,D")));

                sorting.performMergeSort(order == 'A');
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }

            cout << "\n";
            system("pause");

            break;
        }
        case 'H':
        {
            try
            {
                // Check whether the dynamic array is empty
                if (sorting.isEmpty())
                {
                    throw string("ERROR: The dynamic array is empty.");
                }
                cout << "\n\t\tHeapSort:\n";
                char order = toupper(inputChar("\n\t\tChoose sort in (A)scending or (D)escending order: ", static_cast<string>("A,D")));
                sorting.performHeapSort(order == 'A');
            }
            catch (const string& error)
            {
                cout << "\n\t\t" << error << "\n";
            }

            cout << "\n";
            system("pause");
            break;
        }
        case '0':
            running = false;
            break;
        default:
            cout << "\n\t\tInvalid option. Please try again.\n";
            break;
        }

    }

}


// A student record used by Option 2.
struct StudentRecord
{
    int id;
    string name;
    string major;
    double gpa;
};

// Read a full line after menu input that uses cin >>.
string readRecordText(const string& prompt)
{
    string value;
    cout << prompt;
    getline(cin, value);
    return value;
}

void displayStudentRecords(const vector<StudentRecord>& students)
{
    if (students.empty())
    {
        cout << "\n\t\tNo student records are available.\n";
        return;
    }

    cout << "\n\t\tStudent records:\n";
    for (const StudentRecord& student : students)
    {
        cout << "\t\t" << left << setw(12) << student.id
            << setw(23) << student.name
            << setw(24) << student.major
            << defaultfloat << setprecision(3) << student.gpa << '\n';
    }
    cout << right;
}

void option2()
{
    vector<StudentRecord> students;
    bool running = true;

    while (running)
    {
        system("cls");
        cout << "\n\t2> Application of sorting student records";
        cout << "\n\t" << string(100, char(205));
        cout << "\n\t\tA> Read in data file";
        cout << "\n\t\tB> Display records";
        cout << "\n\t\tC> Insert a record";
        cout << "\n\t\tD> remove a record";
        cout << "\n\t\tE> Sort records by ID, name, major or GPA";
        cout << "\n\t\tF> Write out data file";
        cout << "\n\t" << string(100, char(196));
        cout << "\n\t\t0> return";
        cout << "\n\t" << string(100, char(205));
        char option = toupper(inputChar("\n\t\toption: ", static_cast<string>("A,B,C,D,E,F,0")));

        switch (option)
        {
        case 'A':
        {
            ifstream inFile("students.dat");
            if (!inFile)
            {
                cout << "\n\t\tUnable to open students.dat.\n";
                break;
            }

            students.clear();
            string line;
            while (getline(inFile, line))
            {
                stringstream ss(line);
                string idText, name, major, gpaText;
                if (getline(ss, idText, ',') && getline(ss, name, ',') &&
                    getline(ss, major, ',') && getline(ss, gpaText))
                {
                    try
                    {
                        StudentRecord student;
                        student.id = stoi(idText);
                        student.name = name;
                        student.major = major;
                        student.gpa = stod(gpaText);
                        students.push_back(student);
                    }
                    catch (const exception&)
                    {
                        // Ignore malformed lines rather than stopping the file read.
                    }
                }
            }
            inFile.close();
            cout << "\n\t\tData have been read from students.dat.\n";
            break;
        }
        case 'B':
            displayStudentRecords(students);
            break;
        case 'C':
        {
            StudentRecord student{};
            cout << "\n\t\tEnter a new student ID: ";
            cin >> student.id;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            student.name = readRecordText("\t\tEnter the student's name: ");
            student.major = readRecordText("\t\tEnter the student's major: ");
            cout << "\t\tEnter the student's GPA: ";
            cin >> student.gpa;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (student.id <= 0 || student.name.empty() || student.major.empty() ||
                student.gpa < 0.0 || student.gpa > 4.0)
            {
                cout << "\n\t\tInvalid student information. Record was not inserted.\n";
            }
            else
            {
                students.push_back(student);
                cout << "\n\t\tThe student record has been inserted.\n";
            }
            break;
        }
        case 'D':
        {
            string targetName = readRecordText("\n\t\tEnter a student's name to remove: ");
            auto found = find_if(students.begin(), students.end(),
                [&targetName](const StudentRecord& student)
                {
                    return student.name == targetName;
                });

            if (found == students.end())
                cout << "\n\t\tStudent record was not found.\n";
            else
            {
                students.erase(found);
                cout << "\n\t\tThe student record has been removed.\n";
            }
            break;
        }
        case 'E':
        {
            if (students.empty())
            {
                cout << "\n\t\tThere are no student records to sort.\n";
                break;
            }

            char order = toupper(inputChar(
                "\n\t\tChoose sort in (A)-ascending or (D)-descending order: ",
                static_cast<string>("A,D")));
            char field = toupper(inputChar(
                "\t\tChoose by (I)-ID, (N)-name, (M)-major or (G)-GPA: ",
                static_cast<string>("I,N,M,G")));

            // stable_sort keeps the original order when two keys are equal.
            stable_sort(students.begin(), students.end(),
                [order, field](const StudentRecord& a, const StudentRecord& b)
                {
                    if (order == 'A')
                    {
                        switch (field)
                        {
                        case 'I': return a.id < b.id;
                        case 'N': return a.name < b.name;
                        case 'M': return a.major < b.major;
                        case 'G': return a.gpa < b.gpa;
                        }
                    }
                    else
                    {
                        switch (field)
                        {
                        case 'I': return a.id > b.id;
                        case 'N': return a.name > b.name;
                        case 'M': return a.major > b.major;
                        case 'G': return a.gpa > b.gpa;
                        }
                    }
                    return false;
                });

            cout << "\n\t\t" << (order == 'A' ? "Ascending" : "Descending") << " order:\n";
            for (const StudentRecord& student : students)
            {
                cout << "\t\t" << left << setw(12) << student.id
                    << setw(23) << student.name
                    << setw(24) << student.major
                    << defaultfloat << setprecision(3) << student.gpa << '\n';
            }
            cout << right;
            break;
        }
        case 'F':
        {
            ofstream outFile("students.dat");
            if (!outFile)
            {
                cout << "\n\t\tUnable to save students.dat.\n";
                break;
            }
            for (const StudentRecord& student : students)
            {
                outFile << student.id << ',' << student.name << ','
                    << student.major << ',' << student.gpa << '\n';
            }
            outFile.close();
            cout << "\n\t\tData have been saved to students.dat.\n";
            break;
        }
        case '0':
            running = false;
            break;
        default:
            cout << "\n\t\tInvalid option. Please try again.\n";
            break;
        }

        if (option != '0')
        {
            cout << "\n\n";
            system("pause");
        }
    }
}
