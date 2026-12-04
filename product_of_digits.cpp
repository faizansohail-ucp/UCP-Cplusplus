#include <iostream>
using namespace std;
int main()
{
    int num, product = 1;
    cout << "Enter a positive integer: ";
    cin >> num;
    // Extract each digit and multiply it
    while (num > 0)
    {
        product *= (num % 10);
        num /= 10;
    }
    cout << "Product of digits is " << product << endl;
    return 0;
}