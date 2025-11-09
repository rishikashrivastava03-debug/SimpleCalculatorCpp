#include <iostream>
#include <cmath> // for NAN
using namespace std;


// ----- Function Declarations -----
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

// ----- Main Function -----
int main() {
    double num1, num2, result;
    char op;

    cout << "======================================" << endl;
    cout << "         SIMPLE CALCULATOR            " << endl;
    cout << "======================================" << endl;

    // Input section
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "--------------------------------------" << endl;

    // Perform calculation
    switch (op) {
        case '+':
            result = add(num1, num2);
            cout << "Result: " << result;
            break;
        case '-':
            result = subtract(num1, num2);
            cout << "Result: " << result;
            break;
        case '*':
            result = multiply(num1, num2);
            cout << "Result: " << result;
            break;
        case '/':
            result = divide(num1, num2);
            if (num2 != 0)
                cout << "Result: " << result;
            break;
        default:
            cout << "Error: Invalid operator!";
    }

    cout << endl;
    cout << "--------------------------------------" << endl;
    cout << "Thank you for using the calculator!" << endl;
    cout << "======================================" << endl;

    return 0;
}

// ----- Function Definitions -----

double add(double a, double b) { return a + b; }

double subtract(double a, double b) { return a - b; }

double multiply(double a, double b) { return a * b; }

double divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return NAN;
    }
    return a / b;
}