#include <iostream>
using namespace std;
int main()
{
    int num, sum = 0;
    cout << "Enter a positive integer: ";
    cin >> num;
    // Extract each digit and add to sum
    while (num > 0)
    {
        sum += (num % 10);
        num /= 10;
    }
    cout << "Sum of digits is " << sum << endl;
    return 0;
}