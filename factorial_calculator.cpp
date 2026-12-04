#include <iostream>
using namespace std;
int main()
{
    int n;
    long long fact = 1;
    cout << "Enter a positive integer: ";
    cin >> n;
    // Calculate factorial (0! = 1 is handled naturally)
    for (int i = 1; i <= n; i++)
    {
        fact *= i;
    }
    cout << "Factorial of " << n << " = " << fact << endl;
    return 0;
}