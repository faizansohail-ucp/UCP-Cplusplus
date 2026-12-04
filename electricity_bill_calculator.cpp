#include <iostream>
using namespace std;
int main()
{
    int units;
    double bill = 0.0, surcharge = 0.0, totalBill = 0.0;
    cout << "Enter total electricity units consumed: ";
    cin >> units;
    if (units < 0)
    {
        cout << "Invalid input! Units cannot be negative." << endl;
    }
    if (units <= 100)
    {
        bill = units * 15.0;
    }
    else if (units <= 200)
    {
        bill = (100 * 15.0) + ((units - 100) * 25.0);
    }
    else if (units <= 300)
    {
        bill = (100 * 15.0) + (100 * 25.0) + ((units - 200) * 35.0);
    }
    else
    {
        bill = (100 * 15.0) + (100 * 25.0) + (100 * 35.0) + ((units - 300) * 45.0);
    }
    // Add 10% surcharge if bill exceeds 5000
    if (bill > 5000)
    {
        surcharge = bill * 0.10;
    }
    totalBill = bill + surcharge;
    cout << "\n--- Electricity Bill Summary ---" << endl;
    cout << "Base Bill: Rs. " << bill << endl;
    cout << "Surcharge: Rs. " << surcharge << endl;
    cout << "Total Payable Bill: Rs. " << totalBill << endl;
    return 0;
}