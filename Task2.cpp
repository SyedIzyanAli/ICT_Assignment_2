#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }

    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    string getName() { return name; }
    int getAge() { return age; }

    void showPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    int studentID;
    float marks;

public:
    Student(string n, int a, int id, float m) : Person(n, a) {
        studentID = id;
        marks = m;
    }

    void setMarks(float m) { marks = m; }
    float getMarks() { return marks; }

    char calculateGrade() {
        if (marks >= 80) return 'A';
        if (marks >= 70) return 'B';
        if (marks >= 60) return 'C';
        if (marks >= 50) return 'D';
        return 'F';
    }

    void display() {
        showPerson();   
        cout << "Student ID: " << studentID << endl;
        cout << "Marks: " << marks << endl;
    }

    void display(bool showGrade) {
        display();
        if (showGrade) {
            cout << "Grade: " << calculateGrade() << endl;
        }
    }
};

int main() {
    Student s1("Hamza", 19, 201, 78);
    Student s2("Ayesha", 20, 202, 91);

    cout << "Without grade:" << endl;
    s1.display();

    cout << "\nWith grade:" << endl;
    s2.display(true);

    s1.setName("Hamza Khan");
    s1.setMarks(82);

    cout << "\nAfter update:" << endl;
    s1.display(true);
    cout << s1.getName() << " is " << s1.getAge() << " years old" << endl;

    return 0;
}