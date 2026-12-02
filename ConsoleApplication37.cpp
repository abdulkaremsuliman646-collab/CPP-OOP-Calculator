#include <iostream>
#include <string>

using namespace std;

class Calculator {
private:
    float result = 0.0f;
    float lastNumber = 0.0f;
    float previousResult = 0.0f;
    string lastOperation = "Clear";

    bool isZero(float number) const {
        return number == 0.0f;
    }

public:
    void add(float number) {
        lastNumber = number;
        previousResult = result;
        lastOperation = "Adding";
        result += number;
    }

    void subtract(float number) {
        lastNumber = number;
        previousResult = result;
        lastOperation = "Subtracting";
        result -= number;
    }

    void multiply(float number) {
        lastNumber = number;
        previousResult = result;
        lastOperation = "Multiplying";
        result *= number;
    }

    bool divide(float number) {
        if (isZero(number)) {
            cout << "[Warning] Cannot divide by zero! Operation ignored.\n";
            return false;
        }
        lastNumber = number;
        previousResult = result;
        lastOperation = "Dividing";
        result /= number;
        return true;
    }

    void cancelLastOperation() {
        lastNumber = 0.0f;
        lastOperation = "Cancelling Last Operation";
        result = previousResult;
    }

    void clear() {
        result = 0.0f;
        lastNumber = 0.0f;
        previousResult = 0.0f;
        lastOperation = "Clear";
    }

    float getFinalResult() const {
        return result;
    }

    void printResult() const {
        cout << "Result after " << lastOperation << " " << lastNumber << " is: " << result << "\n";
    }
};

int main() {
    Calculator calc;

    calc.add(10);
    calc.printResult();

    calc.multiply(5);
    calc.printResult();

    calc.divide(0); 
    calc.divide(2);
    calc.printResult();

    calc.cancelLastOperation();
    calc.printResult();

    calc.clear();
    calc.printResult();

    return 0;
}