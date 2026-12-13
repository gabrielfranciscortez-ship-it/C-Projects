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
int studentCount = 40;

// Sample Student IDs
string sampleIDs[40] = {
    "00001", "00002", "00003", "00004", "00005", "00006", "00007","00008", "00009", "00010",
    "00011", "00012", "00013", "00014", "00015", "00016", "00017", "00018", "00019", "00020",
    "00021", "00022", "00023", "00024", "00025", "00026", "00027", "00028", "00029", "00030",
    "00031", "00032", "00033", "00034", "00035", "00036", "00037", "00038", "00039", "00040"    
};

// Sample Student Names
string sampleNames[40] = {
    "George Santos",
    "Janine De Leon",
    "Keirby Santos",
    "Kerwin Noja",
    "Maria Santos",
    "John Smith",
    "Steve Rogers",
    "Emily Davis",
    "Michael Torres",
    "Sarah Johnson",    
    "David Lee",
    "Jessica Brown",
     "Angelica Reyes",
    "Marco Villanueva",
    "Patricia Gomez",
    "Daniel Cruz",
    "Isabella Ramos",
    "Joshua Mendoza",
    "Katrina Bautista",
    "Nathan Aquino",
    "Camille Dela Cruz",
    "Rafael Domingo",
    "Bianca Navarro",
    "Christian Padilla",
    "Sophia Castillo",
    "Miguel Fernandez",
    "Andrea Lim",
    "Gabriel Salazar",
    "Olivia Martin",
    "Ethan Walker",
    "Natalie Cooper",
    "Lucas Bennett",
    "Hannah Wilson",
    "Ryan Mitchell",
    "Chloe Anderson",
    "Jacob Turner",
    "Grace Morales",
    "Vincent Pascual",
    "Trisha Villaruel",
    "Kevin Tolentino",
};

// Sample Student Grades
int sampleGrades[40][9] = {
    {95, 90, 92, 88, 85, 80, 75, 70, 65},
    {98, 95, 94, 88, 90, 90, 79, 97, 90},
    {80, 75, 78, 82, 80, 80, 89, 92, 95},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {74, 70, 72, 68, 65, 60, 55, 50, 45},
    {90, 85, 88, 92, 90, 90, 89, 87, 85},
    {95, 90, 92, 88, 85, 80, 75, 70, 65},
    {98, 95, 94, 88, 90, 90, 79, 97, 90},
    {80, 75, 78, 82, 80, 80, 89, 92, 95},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {74, 70, 72, 68, 65, 60, 55, 50, 45},
    {90, 85, 88, 92, 90, 90, 89, 87, 85},
    {95, 90, 92, 88, 85, 80, 75, 70, 65},
    {98, 95, 94, 88, 90, 90, 79, 97, 90},
    {80, 75, 78, 82, 80, 80, 89, 92, 95},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {74, 70, 72, 68, 65, 60, 55, 50, 45},
    {90, 85, 88, 92, 90, 90, 89, 87, 85},
    {95, 90, 92, 88, 85, 80, 75, 70, 65},
    {98, 95, 94, 88, 90, 90, 79, 97, 90},
    {80, 75, 78, 82, 80, 80, 89, 92, 95},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {74, 70, 72, 68, 65, 60, 55, 50, 45},
    {90, 85, 88, 92, 90, 90, 89, 87, 85},
    {95, 90, 92, 88, 85, 80, 75, 70, 65},
    {98, 95, 94, 88, 90, 90, 79, 97, 90},
    {80, 75, 78, 82, 80, 80, 89, 92, 95},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {100, 100, 100, 100, 100, 100, 100, 100, 100},
    {74, 70, 72, 68, 65, 60, 55, 50, 45},
    {90, 85, 88, 92, 90, 90, 89, 87, 85}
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
    for (int i = 0; i < 40; i++)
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
        cout << "   WELCOME TO PRADES UNIVERSITY" << endl;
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
        cout << "       WELCOME MHELROSE PRADES" << endl;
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
    string newID;
    char confirm;

    if (studentCount >= 50)
    {
        cout << "\nStudent record is full!" << endl;
        return;
    }

    cout << "\nEnter new student number: ";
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

    // Confirm student creation
    cout << "\nDo you want to create a student with this ID? (Y/N): ";
    cin >> confirm;

    if (confirm == 'N' || confirm == 'n')
    {
        cout << "\nCreation cancelled!" << endl;
        return;
    }
    else if (confirm != 'Y' && confirm != 'y')
    {
        cout << "\nInvalid choice. Creation cancelled!" << endl;
        return;
    }

    students[studentCount].id = newID;

    cin.ignore();

    cout << "\nEnter student name: ";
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
    char confirm;

    cout << "\nEnter student number to delete: ";
    cin >> id;

    // Search for student
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == id)
        {
            cout << "\nStudent Found!";
            cout << "\nStudent Name: " << students[i].name << endl;

            cout << "\nDo you want to delete this student? (Y/N): ";
            cin >> confirm;

            if (confirm == 'Y' || confirm == 'y')
            {
                for (int j = i; j < studentCount - 1; j++)
                {
                    students[j] = students[j + 1];
                }

                studentCount--;

                cout << "\nStudent successfully deleted!" << endl;
            }
            else if (confirm == 'N' || confirm == 'n')
            {
                cout << "\nDeletion cancelled!" << endl;
            }
            else
            {
                cout << "\nInvalid choice. Deletion cancelled!" << endl;
            }

            return;
        }
    }

    cout << "\nStudent ID not found!" << endl;
}

// Modify Student

void modifyStudent()
{
    string id;
    int choice, numberOfSubjects;
    int subject[9];
    int tempGrades[9];
    char confirm;
    int saveChoice;

    string subjectNames[9] = {
        "COMPUTER PROGRAMMING 1",
        "INTRODUCTION TO COMPUTING",
        "NETWORKING 1",
        "MULTIMEDIA SYSTEMS",
        "ETHICS",
        "PURPOSIVE COMMUNICATION",
        "UNDERSTANDING THE SELF",
        "PATHFIT 1",
        "NSTP 1"
    };

    cout << "\nEnter student number to modify: ";
    cin >> id;

    // Search for student
    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == id)
        {
            cout << "\nStudent Found!";
            cout << "\nStudent Name: " << students[i].name << endl;

            // Ask admin if they want to continue
            cout << "\nDo you want to modify this student? (Y/N): ";
            cin >> confirm;

            if (confirm == 'N' || confirm == 'n')
            {
                cout << "\nModification cancelled!" << endl;
                return;
            }

            if (confirm != 'Y' && confirm != 'y')
            {
                cout << "\nInvalid choice. Modification cancelled!" << endl;
                return;
            }

            // Copy original grades into temporary array
            for (int j = 0; j < 9; j++)
            {
                subject[j] = students[i].grades[j];
            }

            cout << "\nHow many subjects do you want to modify? ";
            cin >> numberOfSubjects;

            if (numberOfSubjects < 1 || numberOfSubjects > 9)
            {
                cout << "\nInvalid number of subjects!" << endl;
                return;
            }

            // Modify grades temporarily
            for (int j = 0; j < numberOfSubjects; j++)
            {
                cout << "\n************************************" << endl;
                cout << "       AVAILABLE SUBJECTS" << endl;
                cout << "************************************" << endl;

                for (int k = 0; k < 9; k++)
                {
                    cout << "[" << k + 1 << "] "
                         << left << setw(30) << subjectNames[k]
                         << " - Current Grade: "
                         << subject[k] << endl;
                }

             for (int k = 0; k < 9; k++)
        {
            cout << "[" << k + 1 << "] "
            << left << setw(30) << subjectNames[k]
             << " - Current Grade: "
             << subject[k] << endl;
        }

            cout << "[10] CANCEL MODIFICATION" << endl;

            cout << "\nChoose subject number: ";
            cin >> choice;

                if (choice == 10){
                cout << "\nModification cancelled!" << endl;
                return;
            }

            if (choice < 1 || choice > 9)
            {
                cout << "\nInvalid subject choice!" << endl;
                j--;
                continue;
            }
                cout << "\nGrade updated!" << endl;
            }
            CONFIRM_MODIFICATION:
            // Ask admin to save or cancel
            cout << "\n************************************" << endl;
            cout << "       CONFIRM MODIFICATION" << endl;
            cout << "************************************" << endl;
            cout << "[1] SAVE CHANGES" << endl;
            cout << "[2] CANCEL MODIFICATION" << endl;
            cout << "************************************" << endl;

            cout << "\nEnter your choice: ";
            cin >> saveChoice;

            if (saveChoice == 1)
            {
                // Save temporary grades
                for (int j = 0; j < 9; j++)
                {
                    students[i].grades[j] = subject[j];
                }

                calculateAverage(i);

                cout << "\nStudent grades successfully saved!" << endl;
            }
            else if (saveChoice == 2)
            {
                cout << "\nModification cancelled!" << endl;
                cout << "Original grades have been restored." << endl;
            }
            else
            {
                cout << "\nInvalid choice. Changes were not saved!" << endl;
                goto CONFIRM_MODIFICATION;
            }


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
    int CollegeGrading_System = 0;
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
    CollegeGrading_System = students[index].average;
    cout << fixed << setprecision(2);
    if(CollegeGrading_System>=100){
         cout << "Average: 1.00"<<endl;
         cout << "Remarks: PASSED" << endl;
    }else if(CollegeGrading_System>=96){
        cout<< "Average: 1.25"<<endl;
         cout << "Remarks: PASSED" << endl;
    }else if (CollegeGrading_System >= 93){
        cout<< "Average: 1.50"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else if (CollegeGrading_System >= 90){
        cout<< "Average: 1.75"  << endl;
        cout << "Remarks: PASSED" << endl; 
    }else if (CollegeGrading_System >= 87){
        cout<< "Average: 2.00"  << endl;
        cout << "Remarks: PASSED" << endl;  
     }else if (CollegeGrading_System >= 84){
        cout<< "Average: 2.25"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else if (CollegeGrading_System >= 81){
        cout<< "Average: 2.50"  << endl;
        cout << "Remarks: PASSED" << endl;  
    }else if (CollegeGrading_System >= 78){
        cout<< "Average: 2.75"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else if (CollegeGrading_System  >= 75){
        cout<< "Average: 3.00"  << endl;
        cout << "Remarks: PASSED" << endl;
    }else{
        cout<< "Average: 5.00" << endl;
        cout << "Remarks: FAILED" << endl;
    }
        
}
