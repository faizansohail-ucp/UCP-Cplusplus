#include <iostream>
using namespace std;
int main()
{
    double side1, side2, side3;
    cout << "Enter three sides of the triangle: ";
    cin >> side1 >> side2 >> side3;
    // First check if the triangle is valid
    if ((side1 + side2 > side3) && (side1 + side3 > side2) && (side2 + side3 > side1))
    {
        if (side1 == side2 && side2 == side3)
        {
            cout << "It is an Equilateral triangle (all sides equal)." << endl;
        }
        else if (side1 == side2 || side1 == side3 || side2 == side3)
        {
            cout << "It is an Isosceles triangle (two sides equal)." << endl;
        }
        else
        {
            cout << "It is a Scalene triangle (no sides equal)." << endl;
        }
    }
    else
    {
        cout << "Invalid Triangle! The sum of any two sides must be greater than the third side." << endl;
    }
    return 0;
}