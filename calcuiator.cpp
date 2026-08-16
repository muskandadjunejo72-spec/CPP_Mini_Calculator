#include <iostream>
using namespace std;

float division(float a, float b)
{
    return a / b;
}

int reminder(int a, int b)
{
    return a % b;
}

float square(float a)
{
    return a * a;
}

float average(float a, float b)
{
    return (a + b) / 2;
}

int main()
{
    int choice;
    float a, b;

    cout << "1. Division\n2. Reminder\n3. Square\n4. Average\n";
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Division = " << division(a, b);
        break;

    case 2:
        int x, y;
        cout << "Enter two integers: ";
        cin >> x >> y;
        cout << "Reminder = " << reminder(x, y);
        break;

    case 3:
        cout << "Enter a number: ";
        cin >> a;
        cout << "Square = " << square(a);
        break;

    case 4:
        cout << "Enter two numbers: ";
        cin >> a >> b;
        cout << "Average = " << average(a, b);
        break;

    default:
        cout << "Invalid Choice";
    }

    return 0;
}
