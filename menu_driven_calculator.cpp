#include <iostream>
using namespace std;
int main()
{
    double num1, num2;
    char op, choice;
    // Repeat calculation until user enters 'q'
    do
    {
        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter an operator (+, -, *, /): ";
        cin >> op;
        cout << "Enter second number: ";
        cin >> num2;
        if (op == '+') cout << "Result: " << num1 + num2 << endl;
        else if (op == '-') cout << "Result: " << num1 - num2 << endl;
        else if (op == '*') cout << "Result: " << num1 * num2 << endl;
        else if (op == '/')
        {
            if (num2 != 0) cout << "Result: " << num1 / num2 << endl;
            else cout << "Error: Division by zero!" << endl;
        }
        else cout << "Invalid operator!" << endl;
        cout << "Do you want to continue? (press 'q' to quit, any other key to continue): ";
        cin >> choice;
    } while (choice != 'q' && choice != 'Q');
    cout << "Calculator exited. Goodbye!" << endl;
    return 0;
}