#include <iostream>
using namespace std;
int main()
{
    int num, posCount = 0, negCount = 0;
    // Loop runs until user enters 0
    while (true)
    {
        cout << "Enter a number: ";
        cin >> num;
        if (num == 0) break;
        if (num > 0) posCount++;
        else negCount++;
    }
    cout << "Positives: " << posCount << ", Negatives: " << negCount << endl;
    return 0;
}