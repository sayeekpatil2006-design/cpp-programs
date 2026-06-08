//STUDENT MANAGEMENT SYSTEM
#include<iostream>
#include<fstream>
using namespace std;

void addStudent()
{
    int roll;
    string name;
    float marks;
     
    ofstream file("studentsdata.txt",ios::app);

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Marks: ";
    cin >> marks;

    file << roll << " " << name << " " << marks << endl;

    file.close();
    cout << "Student Details added Successfully!\n";
}
void displayStudents()
{
    ifstream file("studentsdata.txt");

    int roll;
    string name;
    float marks;

    cout << "\n----- Student Records -----\n";

    while(file >> roll >> name >> marks)
    {
        cout << "\tRoll No: " << roll;
        cout << "\tName : " << name;
        cout << "\tMarks : " << marks;
    }
    file.close();
}
void updateStudent()
{
    int searchRoll;
    bool found = false;

    cout << "\nEnter Roll Number to Update: ";
    cin >> searchRoll;

    ifstream file("studentsdata.txt");
    ofstream temp("temp.txt");

    int roll;
    string name;
    float marks;

    while (file >> roll >> name >> marks)
    {
        if (roll == searchRoll)
        {
            found = true;

            cout << "\nEnter New Name: ";
            cin >> name;

            cout << "Enter New Marks: ";
            cin >> marks;
        }

        temp << roll << " " << name << " " << marks << endl;
    }

    file.close();
    temp.close();

    remove("studentsdata.txt");
    rename("temp.txt", "studentsdata.txt");

    if (found)
        cout << "\nRecord Updated Successfully!\n";
    else
        cout << "\nStudent Not Found!\n";
}

void deleteStudent()
{
    int searchRoll;
    bool found = false;

    cout << "\nEnter Roll Number to Delete: ";
    cin >> searchRoll;

    ifstream file("studentsdata.txt");
    ofstream temp("temp.txt");

    int roll;
    string name;
    float marks;

    while (file >> roll >> name >> marks)
    {
        if (roll == searchRoll)
        {
            found = true;
            continue;
        }

        temp << roll << " " << name << " " << marks << endl;
    }

    file.close();
    temp.close();

    remove("studentsdata.txt");
    rename("temp.txt", "studentsdata.txt");

    if (found)
        cout << "\nRecord Deleted Successfully!\n";
    else
        cout << "\nStudent Not Found!\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n===================================";
        cout << "\n   STUDENT MANAGEMENT SYSTEM";
        cout << "\n===================================";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Update Student";
        cout << "\n4. Delete Student";
        cout << "\n5. Exit";
        cout << "\nEnter Your Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            updateStudent();
            break;

        case 4:
            deleteStudent();
            break;

        case 5:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 5);

    return 0;
}