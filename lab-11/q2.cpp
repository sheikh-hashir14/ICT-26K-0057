#include <iostream>
#include <string>

using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setName(const string& personName) {
        name = personName;
    }

    string getName() const {
        return name;
    }

    void setAge(int personAge) {
        if (personAge >= 0) {
            age = personAge;
        } else {
            age = 0;
            cout << "Invalid age entered. Defaulting to 0.\n";
        }
    }

    int getAge() const {
        return age;
    }

    virtual void displayInfo() const {
        cout << "Name: " << name << ", Age: " << age << "\n";
    }

    virtual ~Person() = default;
};

class Employee : public Person {
private:
    int employeeID;

public:
    void setEmployeeID(int id) {
        employeeID = id;
    }

    int getEmployeeID() const {
        return employeeID;
    }

    void displayInfo() const override {
        cout << "Name: " << getName()
             << ", Age: " << getAge()
             << ", Employee ID: " << employeeID << "\n";
    }
};

class Student : public Person {
private:
    int studentID;

public:
    void setStudentID(int id) {
        studentID = id;
    }

    int getStudentID() const {
        return studentID;
    }

    void displayInfo() const override {
        cout << "Name: " << getName()
             << ", Age: " << getAge()
             << ", Student ID: " << studentID << "\n";
    }
};

int main() {
    Person person;
    person.setName("Tariq");
    person.setAge(40);
    person.displayInfo();

    cout << "\n";

    Employee emp;
    emp.setName("Ayesha");
    emp.setAge(29);
    emp.setEmployeeID(1042);
    emp.displayInfo();

    cout << "\n";

    Student stu;
    stu.setName("Bilal");
    stu.setAge(20);
    stu.setStudentID(5089);
    stu.displayInfo();

    return 0;
}