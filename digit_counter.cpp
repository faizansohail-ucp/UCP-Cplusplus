#include <iostream>
using namespace std;
int main()
{
    int num, count = 0;
    cout << "Enter a positive integer: ";
    cin >> num;
    // Divide by 10 repeatedly until number becomes 0
    while (num > 0)
    {
        num /= 10;
        count++;
    }
    cout << "Number of digits is " << count << endl;
    return 0;
}