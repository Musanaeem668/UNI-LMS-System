#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

class User {
protected:
    int id;
    string name;

public:
    User(int i = 0, string n = "") {
        id = i;
        name = n;
    }

    virtual void display() {
        cout << "\nID: " << id;
        cout << "\nName: " << name << endl;
    }
};

class Student : public User {
private:
    string semester;

public:
    Student(int i = 0, string n = "", string s = "")
        : User(i, n) {
        semester = s;
    }

    void display() override {
        cout << "\n===== STUDENT =====";
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nSemester: " << semester << endl;
    }
};

class Teacher : public User {
private:
    string subject;

public:
    Teacher(int i = 0, string n = "", string sub = "")
        : User(i, n) {
        subject = sub;
    }

    void display() override {
        cout << "\n===== TEACHER =====";
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nSubject: " << subject << endl;
    }
};

class Admin : public User {
public:
    Admin(int i = 0, string n = "") : User(i, n) {}

    void display() override {
        cout << "\n===== ADMIN =====";
        cout << "\nID: " << id;
        cout << "\nName: " << name << endl;
    }
};

class Subject {
    string subjectName;
    int creditHours;

public:
    Subject(string n = "", int ch = 0) {
        subjectName = n;
        creditHours = ch;
    }

    void display() {
        cout << "\nSubject: " << subjectName;
        cout << "\nCredit Hours: " << creditHours << endl;
    }
};

class Attendance {
    string studentName;
    int present;
    int total;

public:
    Attendance(string n = "", int p = 0, int t = 0) {
        studentName = n;
        present = p;
        total = t;
    }

    double percentage() {
        if (total == 0) return 0;
        return (present * 100.0) / total;
    }

    void display() {
        cout << "\nStudent: " << studentName;
        cout << "\nAttendance: " << percentage() << " %";
    }
};
class Assignment {
    string title;
    int marks;

public:
    Assignment(string t = "", int m = 0) {
        title = t;
        marks = m;
    }

    void display() {
        cout << "\nAssignment: " << title;
        cout << "\nMarks: " << marks << endl;
    }
};

class Quiz {
    string title;
    int marks;

public:
    Quiz(string t = "", int m = 0) {
        title = t;
        marks = m;
    }

    void display() {
        cout << "\nQuiz: " << title;
        cout << "\nMarks: " << marks << endl;
    }
};

class Result {
    string studentName;
    int obtained;
    int total;

public:
    Result(string n = "", int o = 0, int t = 0) {
        studentName = n;
        obtained = o;
        total = t;
    }

    double percentage() {
        if (total == 0) return 0;
        return (obtained * 100.0) / total;
    }

    void display() {
        cout << "\nStudent: " << studentName;
        cout << "\nPercentage: " << percentage() << " %";
    }
};
class Course {
    string code;
    string name;

public:
    Course(string c = "", string n = "") {
        code = c;
        name = n;
    }

    void display() {
        cout << "\nCourse Code: " << code;
        cout << "\nCourse Name: " << name << endl;
    }
};

class Department {
    string name;

public:
    Department(string n = "") {
        name = n;
    }

    void display() {
        cout << "\nDepartment: " << name << endl;
    }
};

class Statistics {
    int students;
    int teachers;
    int courses;

public:
    Statistics(int s = 0, int t = 0, int c = 0) {
        students = s;
        teachers = t;
        courses = c;
    }

    void display() {
        cout << "\n===== LMS STATISTICS =====";
        cout << "\nStudents: " << students;
        cout << "\nTeachers: " << teachers;
        cout << "\nCourses : " << courses << endl;
    }
};

class Certificate {
public:
    void generate(string student, string course) {
        cout << "\n==============================";
        cout << "\n       LMS CERTIFICATE";
        cout << "\n==============================";
        cout << "\nStudent: " << student;
        cout << "\nCourse : " << course;
        cout << "\n==============================\n";
    }
};

class FileManager {
public:
    void save(string data) {
        ofstream file("lms_data.txt", ios::app);
        file << data << endl;
        file.close();
    }

    void view() {
        ifstream file("lms_data.txt");
        string line;
        while (getline(file, line)) {
            cout << line << endl;
        }
        file.close();
    }
};

int main() {
    int choice;
    FileManager file;

    do {
        cout << "\n================================";
        cout << "\n UNIVERSITY LMS SYSTEM";
        cout << "\n================================";

        cout << "\n1. Add Student";
        cout << "\n2. Add Teacher";
        cout << "\n3. Subject";
        cout << "\n4. Attendance";
        cout << "\n5. Assignment";
        cout << "\n6. Quiz";
        cout << "\n7. Result";
        cout << "\n8. Course";
        cout << "\n9. Department";
        cout << "\n10. Statistics";
        cout << "\n11. Certificate";
        cout << "\n12. Save Data";
        cout << "\n13. View Data";
        cout << "\n0. Exit";

        cout << "\n\nEnter choice: ";
        cin >> choice;

        switch (choice) {

        case 1: {
            Student s(101, "Musa", "4th");
            s.display();
            break;
        }

        case 2: {
            Teacher t(201, "Ahad", "OOP");
            t.display();
            break;
        }

        case 3: {
            Subject s("OOP", 3);
            s.display();
            break;
        }

        case 4: {
            Attendance a("Musa", 18, 20);
            a.display();
            break;
        }

        case 5: {
            Assignment a("LMS Project", 20);
            a.display();
            break;
        }

        case 6: {
            Quiz q("Quiz 1", 10);
            q.display();
            break;
        }

        case 7: {
            Result r("Musa", 450, 500);
            r.display();
            break;
        }

        case 8: {
            Course c("CS201", "OOP");
            c.display();
            break;
        }

        case 9: {
            Department d("Software Engineering");
            d.display();
            break;
        }

        case 10: {
            Statistics s(150, 20, 35);
            s.display();
            break;
        }

        case 11: {
            Certificate c;
            c.generate("Musa", "OOP");
            break;
        }

        case 12: {
            file.save("Student: Musa | Semester: 4th");
            cout << "\nSaved Successfully\n";
            break;
        }

        case 13: {
            cout << "\n===== FILE DATA =====\n";
            file.view();
            break;
        }

        case 0:
            cout << "\nExiting...\n";
            break;

        default:
            cout << "\nInvalid choice\n";
        }

    } while (choice != 0);

    return 0;
}
