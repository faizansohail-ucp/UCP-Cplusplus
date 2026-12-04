#include <iostream>
using namespace std;
int main()
{
    int num, reversed = 0;
    cout << "Enter a positive integer: ";
    cin >> num;
    // Build reversed number digit by digit
    while (num > 0)
    {
        reversed = (reversed * 10) + (num % 10);
        num /= 10;
    }
    cout << "Reversed number is " << reversed << endl;
    return 0;
}