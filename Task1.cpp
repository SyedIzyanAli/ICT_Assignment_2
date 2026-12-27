#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int studentID;
    string studentName;
    float marks;

public:
    // default constructor
    Student() {
        studentID = 0;
        studentName = "Unknown";
        marks = 0;
    }

    // parameterized constructor
    Student(int id, string name, float m) {
        studentID = id;
        studentName = name;
        marks = 0;
        setMarks(m);   // so wrong marks are not saved
    }

    // setters
    void setID(int id) { studentID = id; }
    void setName(string name) { studentName = name; }

    void setMarks(float m) {
        if (m >= 0 && m <= 100) {
            marks = m;
        } else {
            cout << "Marks must be between 0 and 100" << endl;
        }
    }

    // getters
    int getID() { return studentID; }
    string getName() { return studentName; }
    float getMarks() { return marks; }

    void display() {
        cout << "ID: " << studentID << endl;
        cout << "Name: " << studentName << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1;                      
    Student s2(102, "Sara", 85);       

    cout << "Before update:" << endl;
    s1.display();
    s2.display();

    // updating the first student with setters
    s1.setID(101);
    s1.setName("Ali");
    s1.setMarks(74);

    cout << "After update:" << endl;
    s1.display();

    // reading one value with a getter
    cout << s2.getName() << " got " << s2.getMarks() << " marks" << endl;

    return 0;
}