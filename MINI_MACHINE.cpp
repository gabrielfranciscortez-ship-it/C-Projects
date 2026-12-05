#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Structure for student information
struct Student
{
    string id;
    string name;
    int grades[9];
    double average;
};

Student students[50];
int studentCount = 6;

// Sample Student IDs
string sampleIDs[6] = {
    "00001", "00002", "00003", "00004", "00005", "00006"
};

// Sample Student Names
string sampleNames[6] = {
    "Gabriel Cortez",
    "Janine De Leon",
    "Keirby Landong",
    "Jared Axl Dimabayao",
    "Dave Francis Sayin",
    "Michael Torres"
};

// Sample Student Grades
int sampleGrades[6][9] = {
    {98, 95, 94, 88, 90, 90, 79, 97, 90},
    {80, 75, 78, 82, 80, 80, 89, 92, 95},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {74, 70, 72, 68, 65, 60, 55, 50, 45},
};

// Function declarations
void mainMenu();
void studentMenu();
void adminMenu();
void displayGrades(string id);
void createStudent();
void deleteStudent();
void modifyStudent();
void calculateAverage(int index);
void displaySubjects(int index);

int main()
{
    // Load Sample Students
    for (int i = 0; i < 6; i++)
    {
        students[i].id = sampleIDs[i];
        students[i].name = sampleNames[i];

        for (int j = 0; j < 9; j++)
        {
            students[i].grades[j] = sampleGrades[i][j];
        }

        calculateAverage(i);
    }

    mainMenu();
 
    return 0;
}

// Main Menu
void mainMenu()
{
    int choice;

    do
    {
        cout << "\n************************************" << endl;
        cout << "   WELCOME TO MONSTERS UNIVERSITY" << endl;
        cout << "************************************" << endl;
        cout << "       --> [1] STUDENT" << endl;
        cout << "       --> [2] ADMIN" << endl;
        cout << "       --> [3] EXIT" << endl;
        cout << "************************************" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                studentMenu();
                break;

            case 2:
                adminMenu();
                break;

            case 3:
                cout << "\nThank you for using the system!" << endl;
                break;

            default:
                cout << "\nInvalid choice. Try again." << endl;
        }

    } while (choice != 3);
}

// Student Menu
void studentMenu()
{
    string id;

    cout << "\nEnter ID number: ";
    cin >> id;

    displayGrades(id);
}

// Display Student Grades
void displayGrades(string id)
{
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == id)
        {
            cout << "\n************************************" << endl;
            cout << "     WELCOME " << students[i].name << endl;
            cout << "************************************" << endl;

            displaySubjects(i);
            return;
        }
    }

    cout << "\nStudent ID not found!" << endl;
}

// Admin Menu
void adminMenu()
{
    string adminNumber;

    cout << "\nEnter Admin number: ";
    cin >> adminNumber;

    if (adminNumber != "10000")
    {
        cout << "\nInvalid Admin number!" << endl;
        return;
    }

    int choice;

    while (true)
    {
        cout << "\n************************************" << endl;
        cout << "       WELCOME JANINE DE LEON" << endl;
        cout << "************************************" << endl;
        cout << " [1] CREATE STUDENT'S GRADE" << endl;
        cout << " [2] DELETE STUDENT" << endl;
        cout << " [3] MODIFY STUDENT" << endl;
        cout << " [4] BACK TO MAIN MENU" << endl;
        cout << "**********************************" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                createStudent();
                break;

            case 2:
                deleteStudent();
                break;

            case 3:
                modifyStudent();
                break;

            case 4:
                return;

            default:
                cout << "\nInvalid choice. Try again." << endl;
        }
    }
}

// Create Student
void createStudent()
{
    if (studentCount >= 50)
    {
        cout << "\nStudent record is full!" << endl;
        return;
    }

    string newID;

    cout << "\nEnter student number: ";
    cin >> newID;

    // Check if ID already exists
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == newID)
        {
            cout << "\nStudent ID already exists!" << endl;
            return;
        }
    }

    students[studentCount].id = newID;

    cin.ignore();

    cout << "Enter student name: ";
    getline(cin, students[studentCount].name);

    cout << "\nEnter grade in COMPUTER PROGRAMMING 1: ";
    cin >> students[studentCount].grades[0];

    cout << "Enter grade in INTRODUCTION TO COMPUTING: ";
    cin >> students[studentCount].grades[1];

    cout << "Enter grade in NETWORKING 1: ";
    cin >> students[studentCount].grades[2];

    cout << "Enter grade in MULTIMEDIA SYSTEMS: ";
    cin >> students[studentCount].grades[3];

    cout << "Enter grade in ETHICS: ";
    cin >> students[studentCount].grades[4];

    cout << "Enter grade in PURPOSIVE COMMUNICATION: ";
    cin >> students[studentCount].grades[5];

     cout << "Enter grade in UNDERSTANDING THE SELF: ";
    cin >> students[studentCount].grades[6];

     cout << "Enter grade in PATHFIT 1: ";
    cin >> students[studentCount].grades[7];

     cout << "Enter grade in NSTP 1: ";
    cin >> students[studentCount].grades[8];


    calculateAverage(studentCount);

    studentCount++;

    cout << "\nStudent record successfully created!" << endl;
}

// Delete Student
void deleteStudent()
{
    string id;

    cout << "\nEnter student number to delete: ";
    cin >> id;

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == id)
        {
            for (int j = i; j < studentCount - 1; j++)
            {
                students[j] = students[j + 1];
            }

            studentCount--;

            cout << "\nStudent successfully deleted!" << endl;
            return;
        }
    }

    cout << "\nStudent ID not found!" << endl;
}

// Modify Student
void modifyStudent()
{
    string id;

    cout << "\nEnter student number to modify: ";
    cin >> id;

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == id)
        {
            cin.ignore();

    cout << "\nEnter grade in COMPUTER PROGRAMMING 1: ";
    cin >> students[studentCount].grades[0];

    cout << "Enter grade in INTRODUCTION TO COMPUTING: ";
    cin >> students[studentCount].grades[1];

    cout << "Enter grade in NETWORKING 1: ";
    cin >> students[studentCount].grades[2];

    cout << "Enter grade in MULTIMEDIA SYSTEMS: ";
    cin >> students[studentCount].grades[3];

    cout << "Enter grade in ETHICS: ";
    cin >> students[studentCount].grades[4];

    cout << "Enter grade in PURPOSIVE COMMUNICATION: ";
    cin >> students[studentCount].grades[5];

     cout << "Enter grade in UNDERSTANDING THE SELF: ";
    cin >> students[studentCount].grades[6];

     cout << "Enter grade in PATHFIT 1: ";
    cin >> students[studentCount].grades[7];

     cout << "Enter grade in NSTP 1: ";
    cin >> students[studentCount].grades[8];




            calculateAverage(i);

            cout << "\nStudent record successfully modified!" << endl;
            return;
        }
    }

    cout << "\nStudent ID not found!" << endl;
}

// Calculate Average
void calculateAverage(int index)
{
    int total = 0;

    for (int i = 0; i < 9; i++)
    {
        total += students[index].grades[i];
    }

    students[index].average = total / 9.0;
}

// Display Student Information
void displaySubjects(int index)

{
    int collegesystem = 0;
    cout << "COMPUTER PROGRAMMING 1     : " << students[index].grades[0] << endl;
    cout << "INTRODUCTION TO COMPUTING  : " << students[index].grades[1] << endl;
    cout << "NETWORKING 1               : " << students[index].grades[2] << endl;
    cout << "MULTIMEDIA SYSTEMS         : " << students[index].grades[3] << endl;
    cout << "ETHICS                     : " << students[index].grades[4] << endl;
    cout << "PURPOSIVE COMMUNICATION    : " << students[index].grades[5] << endl;
    cout << "UNDERSTANDING THE SELF     : " << students[index].grades[6] << endl;
    cout << "PATHFIT 1                  : " << students[index].grades[7] << endl;
    cout << "NSTP 1                     : " << students[index].grades[8] << endl;





    cout << "------------------------------------" << endl;
    collegesystem = students[index].average;
    cout << fixed << setprecision(2);
    if(collegesystem>=100){
         cout << "Average: 1.00"<<endl;
         cout << "Remarks: PASSED" << endl;
    }else if(collegesystem>=96){
        cout<< "Average: 1.25"<<endl;
         cout << "Remarks: PASSED" << endl;
    }else if (collegesystem >= 93){
        cout<< "Average: 1.50"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else if (collegesystem >= 90){
        cout<< "Average: 1.75"  << endl;
        cout << "Remarks: PASSED" << endl; 
    }else if (collegesystem >= 87){
        cout<< "Average: 2.00"  << endl;
        cout << "Remarks: PASSED" << endl;  
     }else if (collegesystem >= 84){
        cout<< "Average: 2.25"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else if (collegesystem >= 81){
        cout<< "Average: 2.50"  << endl;
        cout << "Remarks: PASSED" << endl;  
    }else if (collegesystem >= 78){
        cout<< "Average: 2.75"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else if (collegesystem >= 75){
        cout<< "Average: 3.00"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else{
        cout<< "Average: 5.00" << endl;
        cout << "Remarks: FAILED" << endl;
    }
        
}
