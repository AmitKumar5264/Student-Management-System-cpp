#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H
#include <vector>
#include "Student.h"
using namespace std;

class StudentManager{
    public:

        vector<Student> students; 

        void addStudent(string s, int r, double m);

        void viewStudents();

        void searchStudent(int r);

        void updateStudent(int r);

        void deleteStudent(int r);

        void loadStudents();

        void saveStudents();

};

#endif