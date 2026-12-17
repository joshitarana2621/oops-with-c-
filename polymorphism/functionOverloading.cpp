//same name different parameters

#include <iostream>
using namespace std;
class Student {
public:
    void display(string name) {
        cout<<"student name: "<<name<<endl;
        
    }
    void display(string name , int age) {
        cout<<"student name: "<<name<<endl;
        cout<<"student age: "<<age<<endl;
        
    }
};

int main() {
    Student obj;
     obj.display("tarana") ;
     obj.display("tarana",18) ;
    return 0;
}