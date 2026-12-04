#include <iostream>
using namespace std;
int main()
{
    int num, maxVal;
    bool firstInput = true;
    // Continuously accept integers until 0 is entered
    while (true)
    {
        cout << "Enter a number: ";
        cin >> num;
        if (num == 0) break;
        if (firstInput || num > maxVal)
        {
            maxVal = num;
            firstInput = false;
        }
    }
    if (!firstInput) cout << "Maximum is " << maxVal << endl;
    else cout << "No numbers entered." << endl;
    return 0;
}