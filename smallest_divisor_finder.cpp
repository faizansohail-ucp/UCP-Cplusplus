#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    // Find the first divisor greater than 1 and exit loop
    for (int i = 2; i <= n; i++)
    {
        if (n % i == 0)
        {
            cout << "Smallest divisor is " << i << endl;
            break;
        }
    }
    return 0;
}