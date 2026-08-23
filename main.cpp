#include <bits/stdc++.h>
#include "Student.h"
#include "StudentManager.h"
using namespace std;

int main(){

    StudentManager manager;

    manager.loadStudents(); // load student from file, left to complete later

    string Sname;
    int Sroll;
    double Smarks;
    int option;
    bool running = true;

    cout << "\n------------------------WELCOME-------------------------\n" ;

    while(running){
    cout << "\nEnter the Option: \n";
    cout << "1. Add new student\n";
    cout << "2. View Students\n";
    cout << "3. Search Students\n";
    cout << "4. Update Student\n";
    cout << "5. Delete Students\n";
    cout << "6. Exit\n";

    cin >> option;
    cin.ignore();

    switch(option){
        case 1:
            cout << "Enter Student name: ";
            getline(cin, Sname);
            cout << "Enter Student Roll Number: ";
            cin >> Sroll;
            cout << "Enter Student Marks: ";
            cin >> Smarks;
            manager.addStudent(Sname, Sroll, Smarks);
            manager.saveStudents();
            cin.ignore();
        break;
        case 2:
            manager.viewStudents();
            manager.saveStudents();
        break;
        case 3:
            int search;
            cout << "\nEnter the roll number to search: ";
            cin >> search;
            manager.searchStudent(search);
        break;
        case 4:
            int update_r;
            cout << "\nEnter the roll number to search: ";
            cin >> update_r;
            manager.updateStudent(update_r);
            manager.saveStudents();
            break;
        case 5:
            int _delete;
            cout << "\nEnter the roll number to be deleted: ";
            cin >> _delete;
            manager.deleteStudent(_delete);
            manager.saveStudents();
            break;
        case 6:
            running = false;
            break;
        default:
            cout << "\nSelect a valid option.\n";
    }
}

manager.saveStudents();
    
return 0;

}