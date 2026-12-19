#include <iostream>
#include <string>
using namespace std;

// Function Prototypes
void showMenu();
void addStudent();
void displayStudents();
void searchStudent();
void exitProgram();

// Structure
struct Student
{
    int id;
    string name;
    int age;
    string department;
    string semester;
};

// Global Variables
Student students[100];
int totalStudents = 0;

// Main Function
int main()
{
    int choice;

    cout << "====================================\n";
    cout << "     STUDENT MANAGEMENT SYSTEM\n";
    cout << "====================================\n";

    do
    {
        showMenu();

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                exitProgram();
                break;

            default:
                cout << "\nInvalid Choice! Try Again.\n";
        }

    } while(choice != 4);

    return 0;
}

// Menu Function
void showMenu()
{
    cout << "\n========== MAIN MENU ==========\n";
    cout << "1. Add New Student\n";
    cout << "2. Display All Students\n";
    cout << "3. Search Student\n";
    cout << "4. Exit\n";
    cout << "===============================\n";
}

// Add Student Function
void addStudent()
{
    if(totalStudents >= 100)
    {
        cout << "\nStudent Record is Full!\n";
        return;
    }

    cout << "\nEnter Student ID: ";
    cin >> students[totalStudents].id;

    cout << "Enter Student Name: ";
    cin >> students[totalStudents].name;

    cout << "Enter Student Age: ";
    cin >> students[totalStudents].age;

    cout << "Enter Department: ";
    cin >> students[totalStudents].department;

    cout << "Enter Semester: ";
    cin >> students[totalStudents].semester;

    totalStudents++;

    cout << "\nStudent Added Successfully!\n";
}

// Display Students Function
void displayStudents()
{
    if(totalStudents == 0)
    {
        cout << "\nNo Student Records Found!\n";
        return;
    }

    cout << "\n======= ALL STUDENTS =======\n";

    for(int i = 0; i < totalStudents; i++)
    {
        cout << "\nStudent Number: " << i + 1;
        cout << "\nID: " << students[i].id;
        cout << "\nName: " << students[i].name;
        cout << "\nAge: " << students[i].age;
        cout << "\nDepartment: " << students[i].department;
        cout << "\nSemester: " << students[i].semester;
        cout << "\n---------------------------\n";
    }
}

// Search Student Function
void searchStudent()
{
    int searchID;
    bool found = false;

    cout << "\nEnter Student ID to Search: ";
    cin >> searchID;

    for(int i = 0; i < totalStudents; i++)
    {
        if(students[i].id == searchID)
        {
            cout << "\nStudent Found!";
            cout << "\nName: " << students[i].name;
            cout << "\nAge: " << students[i].age;
            cout << "\nDepartment: " << students[i].department;
            cout << "\nSemester: " << students[i].semester;

            found = true;
            break;
        }
    }

    if(found == false)
    {
        cout << "\nStudent Not Found!\n";
    }
}

// Exit Function
void exitProgram()
{
    cout << "\nThank You for Using Student Management System!\n";
}
