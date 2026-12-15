
#include <iostream>
using namespace std;

int main()
{
    double num1, num2, result;
    char op;
    char again;
     char op2;
    do
    {
        cout << "\n===== Calculator =====\n";

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter operator (+, -, *, /): ";
        cin >> op;

        cout << "Enter second number: ";
        cin >> num2;

        switch (op)
        {
        case '+':
            result = num1 + num2;
            cout << "Result = " << result << endl;
            break;

        case '-':
            result = num1 - num2;
            cout << "Result = " << result << endl;
            break;

        case '*':
            result = num1 * num2;
            cout << "Result = " << result << endl;
            break;

        case '/':
            if (num2 != 0)
            {
                result = num1 / num2;
                cout << "Result = " << result << endl;
            }
            else
            {
                cout << "Error: Cannot divide by zero!\n";
            }
            break;

        default:
            cout << "Invalid operator!\n";
        }

        cout << "\nDo you want to calculate again? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nCalculator closed.\n";

    return 0;
}
