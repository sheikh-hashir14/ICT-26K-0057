#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    string name;
    int age;
    int rollNo;
    int grade;
    float marks;

public: 
    Student(){
        name = "unknown";
        rollNo = 0;
        age = 0;
        grade = 0;
        marks = 0;
    }

    Student(string n, int r, int a, int g){
        name = n;
        rollNo = r;
        age = a;
        grade = g;
        marks = 0;
    }

    string getName(){
        return name;
    }

    int getRollNo(){
        return rollNo;
    }

    int getMarks(){
        return marks;
    }

    int setMarks(int m){
        if(m > 100 || m < 0){
            cout << "invalid MArks";
            return 0;
        }
        marks = m;
        cout << "Marks = " << getMarks() <<endl;
        return 0;
    }

    string getGPA(){
        if(marks >= 85) return "4.00";
        if(marks >= 70) return "3.67";
        if(marks >= 55) return "3.33";
        return "3.00";
    }

    void displayRecord(){
        cout << "Roll No. : " << rollNo << endl
             << "Name: " << name << endl
             << "Marks: " << marks << endl
             << "GPA: " << getGPA() << endl;
    }

    ~Student(){
        cout << "Destructor Called for " << name << endl;
    }
};

int main(){
    
    Student s1("hashir", 10, 20, 30);
    s1.displayRecord();
    s1.setMarks(94);
    s1.displayRecord();


    return 0;
}