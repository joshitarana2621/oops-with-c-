//syntax:
// returnType operator symbol(paraDistances) {
//     // logic
// }

//RULES:
// 1. You cannot create completely new operators.
// 2. You cannot change an operator's precedence.
// 3. You cannot change its associativity.
// 4. At least one operand must be a user-defined type.
// 5. Some operators, such as ::, ., .*, and ?:, cannot be overloaded.

#include <iostream>
using namespace std;

class Distance {
public:
    int value;

    Distance(int v) {
        value = v;
    }

    Distance operator+(Distance obj) {
        Distance temp(0);
        temp.value = value + obj.value;
        return temp;
    }
};

int main() {

    Distance d1(10);
    Distance d2(20);

    Distance d3 = d1 + d2;

    cout <<"Total distance: "<< d3.value;

    return 0;
}