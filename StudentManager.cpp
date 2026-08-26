#include <bits/stdc++.h>
#include <fstream>
#include <sstream>
#include "Student.h"
#include "StudentManager.h"

using namespace std;

void StudentManager::addStudent(string s, int r, double m){
    Student s1;
    s1.setName(s);
    s1.setRollNumber(r);
    s1.setMarks(m);

    students.push_back(s1);
}

void StudentManager::viewStudents(){

    if(students.empty()){
        cout << "No students available.\n";
        return;
    }
    
    cout << "Students are: \n";
    for(int i=0; i<students.size(); i++){
    cout << "\nName: " <<  students[i].getName() << endl;
    cout << "Roll Number: " << students[i].getRollNumber() << endl;
    cout << "Marks: " << students[i].getMarks() << endl;
    }
}

void StudentManager::searchStudent(int r){
    
        for(int i=0; i<students.size(); i++){
            if(students[i].getRollNumber()==r){
                cout << "Student details: \n" << "Name: " << 
                students[i].getName() << "\nRoll Number: " << students[i].getRollNumber()
                << "\nMarks: " << students[i].getMarks();
                return;
            }
        }
            cout << "\nStudent not found.\n";
}

void StudentManager::updateStudent(int r){
        Student s1;
        string _name;
        for(int i = 0; i<students.size(); i++){
            if(students[i].getRollNumber() == r) {
                int _update;
                cout << "\nSelect what to update: 1. Name 2. Roll Number 3. Marks.\n";
                cin >> _update;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                switch(_update){
                    case 1:
                        cout << "Enter new Name: ";
                        getline(cin, _name);
                        s1.setName(_name);
                        students[i].setName(_name);
                        cout << "Name updated.\n";
                        break;
                    case 2:
                        int _roll;
                        cout << "Enter new Roll Number: ";
                        cin >> _roll;
                        s1.setRollNumber(_roll);
                        students[i].setRollNumber(_roll);
                        cout << "Roll Number Updated.\n";
                        break;
                    case 3:
                        double _marks;
                        cout << "Enter new Marks: ";
                        cin >> _marks;
                        s1.setMarks(_marks);
                        students[i].setMarks(_marks);
                        cout << "Marks Updated.\n";
                        break;
                    default:
                        cout << "\nSelect a valid option";
                }
                return;
            }
        }
        cout << "\nStudent not found.\n";
}

void StudentManager::deleteStudent(int r){
        Student s1;
        for(int i = 0; i<students.size(); i++){
            if(students[i].getRollNumber() == r) {
                students.erase(students.begin() + i);
                cout << "\nStudent deleted.\n";
                return;
            }
        } 
        cout << "\nStudent not found.\n";   

}

void StudentManager::loadStudents(){

    ifstream file("Studentdata.txt");

    string line;

    while(getline(file, line)){

        string name;
        string rollno;
        string marks;

        stringstream ss(line);

        getline(ss, name, '|');
        getline(ss, rollno, '|');
        getline(ss, marks, '|');

        Student s1;

        s1.setName(name);
        s1.setRollNumber(stoi(rollno));
        s1.setMarks(stod(marks));

        students.push_back(s1);
    }

    file.close();
}
        

void StudentManager::saveStudents(){

    ofstream file("Studentdata.txt");

    for(int i = 0; i < students.size(); i++){

        file << students[i].getName() << "|"
             << students[i].getRollNumber() << "|"
             << students[i].getMarks() << endl;
    }

    file.close();
}


    

    