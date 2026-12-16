
#include <iostream>
#include <string>
using namespace std;

// Base class
class Person {
protected:
    string name;
    int age;
    string city;

public:
    Person(string name, int age, string city) {
        this->name = name;
        this->age = age;
        this->city = city;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "City: " << city << endl;
    }
};

// Single inheritance
class Student : virtual public Person {
protected:
    int studentId;
    string course;

public:
    Student(string name, int age, string city, int studentid, string course)
        : Person(name, age, city) {
        this->studentId = studentId;
        this->course = course;
    }

    void displayStudent() {
        displayPerson();
        cout << "Student ID: " << studentId << endl;
        cout << "Course: " << course << endl;
    }
};

// Hierarchical inheritance
class Professor : public Person {
protected:
    string department;
    int experience;

public:
    Professor(string name, int age, string city, string department, int experience)
        : Person(name, age, city) {
        this->department = department;
        this->experience = experience;
    }

    void displayProfessor() {
        displayPerson();
        cout << "Department: " << department << endl;
        cout << "Experience: " << experience << endl;
    }
};

class Staff : public Person {
protected:
    string designation;
    double salary;

public:
    Staff(string name, int age, string city, string designation, double salary)
        : Person(name, age, city) {
        this->designation =designation;
        this->salary = salary;
    }

    void displayStaff() {
        displayPerson();
        cout << "Designation: " << designation << endl;
        cout << "Salary: " << salary << endl;
    }
};

// Multilevel inheritance
class ResearchScholar : public Student {
protected:
    string researchTopic;
    string guideName;

public:
    ResearchScholar(string name, int age, string city, int studentId,
                    string course, string researchTopic, string guideName)
        : Person(name, age, city), Student(name, age, city, studentId, course) {
        this->researchTopic = researchTopic;
        this->guideName = guideName;
    }

    void displayResearchScholar() {
        displayStudent();
        cout << "Research Topic: " << researchTopic << endl;
        cout << "Guide Name: " << guideName << endl;
    }
};

// Multiple inheritance
class Academic {
protected:
    int marks;
    string grade;

public:
    Academic(int marks, string grade) {
        this->marks = marks;
        this->grade = grade;
    }

    void displayAcademic() {
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade << endl;
    }
};

class StudentAthlete : public Student, public Academic {
protected:
    string achievement;

public:
    StudentAthlete(string name, int age, string city, int studentId,
                   string course, int marks, string grade, string achievement)
        : Person(name, age, city),
          Student(name, age, city, studentId, course),
          Academic(marks, grade) {
        this->achievement = achievement;
    }

    void displayAthlete() {
        displayStudent();
        displayAcademic();
        cout << "Achievement: " << achievement << endl;
    }
};

// Hybrid and diamond inheritance
class Sports : virtual public Person {
protected:
    string sportName;
    int score;

public:
    Sports(string name, int age, string course, string sportsname, int score)
        : Person(name, age, city) {
        this->sportName = sportName;
        this->score = score;
    }

    void displaySports() {
        cout << "Sport: " << sportName << endl;
        cout << "Score: " << score << endl;
    }
};

class SportsStudent : public Student, public Sports {
protected:
    string achievement;

public:
    SportsStudent(string name, int age, string city, int studentId,
                  string course, string sportsname, int score, string achievement)
        : Person(name, age, city),
          Student(name, age, city, studentId, course),
          Sports(name, age, city, sportsname, score) {
        this->achievement = achievement;
    }

    void displaySportsStudent() {
        displayPerson();
        cout << "Student ID: " << studentId << endl;
        cout << "Course: " << course << endl;
        displaySports();
        cout << "Achievement: " << achievement << endl;
    }
};

// Main function
int main() {

    cout << "\n--- STUDENT ---\n";
    Student s1("Rahul", 20, "Rajkot", 101, "Computer");
    s1.displayStudent();

    cout << "\n--- PROFESSOR ---\n";
    Professor p1("Amit", 40, "Ahmedabad", "IT", 15);
    p1.displayProfessor();

    cout << "\n--- STAFF ---\n";
    Staff st1("Ravi", 35, "Surat", "Manager", 40000);
    st1.displayStaff();

    cout << "\n--- RESEARCH SCHOLAR ---\n";
    ResearchScholar r1("Neha", 24, "Rajkot", 102,
                       "Computer", "AI", "Dr Mehta");
    r1.displayResearchScholar();

    cout << "\n--- STUDENT ATHLETE ---\n";
    StudentAthlete a1("Priya", 21, "Vadodara", 103,
                      "Computer", 90, "A", "Gold Medal");
    a1.displayAthlete();

    cout << "\n--- SPORTS STUDENT ---\n";
    SportsStudent ss1("Karan", 20, "Rajkot", 104,
                      "Computer", "Cricket", 95, "Winner");
    ss1.displaySportsStudent();

    return 0;
}
