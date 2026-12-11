#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Result {
private:
    T value;
public:
    Result(T val) : value(val) {}

    void setValue(T val) {
        value = val;
    }

    T getValue() const {
        return value;
    }
};

int main() {
    Result<int> intResult(85);
    Result<double> doubleResult(3.92);
    Result<string> gradeResult("A+");

    cout << "Initial Integer Result: " << intResult.getValue() << endl;
    cout << "Initial Double Result:  " << doubleResult.getValue() << endl;
    cout << "Initial String Result:  " << gradeResult.getValue() << endl;

    // Updating values using setValue()
    intResult.setValue(92);
    doubleResult.setValue(4.00);
    gradeResult.setValue("A+ (Distinction)");

    cout << "\nUpdated Integer Result: " << intResult.getValue() << endl;
    cout << "Updated Double Result:  " << doubleResult.getValue() << endl;
    cout << "Updated String Result:  " << gradeResult.getValue() << endl;

    return 0;
}
