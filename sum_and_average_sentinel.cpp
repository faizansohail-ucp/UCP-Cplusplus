#include <iostream>
using namespace std;
int main()
{
    double num, sum = 0;
    int count = 0;
    cout << "Enter numbers (enter -1 to stop):" << endl;
    // Keep reading numbers until sentinel value -1 is entered
    while (true)
    {
        cin >> num;
        if (num == -1) break;
        sum += num;
        count++;
    }
    if (count > 0)
    {
        cout << "Sum of numbers: " << sum << endl;
        cout << "Average of numbers: " << sum / count << endl;
    }
    else cout << "No numbers entered." << endl;
    return 0;
}