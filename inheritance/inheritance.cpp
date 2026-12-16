#include <iostream>
using namespace std;
class Employee
{
protected:
    string name;
    int employeeId;
    double salary;

public:
    Employee(string name, int employeeId, double salary)
    {
        cout << "i am inside employee constructor" << "\n";
        this->name = name;
        this->employeeId = employeeId;
        this->salary = salary;
    }
    ~Employee()
    {
        cout<<"i am employee dctor"<<endl;
    }
};
class developer : public Employee
{
protected:
    string programmingLanguage;
    string projectName;

public:
    developer(string _name, int _employeeId, double _salary, string _programmingLanguage, string _projectName) : Employee(_name, _employeeId, _salary)
    {
        cout << "i am inside developer constructor" << endl;
        this->programmingLanguage = _programmingLanguage;
        this->projectName = _projectName;
    }

    void display()
    {
        cout << "Employee name:" << name << endl;
        cout << "Employee Id:" << employeeId << endl;
        cout << "Salary:" << salary << endl;
        cout << "Progamming language:" << programmingLanguage << endl;
        cout << "Project Name:" << projectName << endl;
    }

    ~developer()
    {
        cout<<"i am developer dctor"<<endl;
    }
};
int main()
{
    developer d("tarana", 2534, 50000, "c++", "X");
    d.display();

    return 0;
}