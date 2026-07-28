#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // ==========================
    // Variable Declaration
    // ==========================
    string name;
    char gender;
    int hoursWorked, children;

    float regularRate;



    
    float overtimeRate;
    float regularPay, overtimePay;
    float grossPay;
    float incomeTax, healthLevy, districtTax;
    float educationFund = 0;
    float totalDeduction;
    float netPay;

    // ==========================
    // Input Section
    // ==========================
    cout << "Enter Employee Name: ";
    getline(cin, name);

    cout << "Enter Gender (M/F): ";
    cin >> gender;

    cout << "Enter Hours Worked: ";
    cin >> hoursWorked;

    cout << "Enter Number of Children: ";
    cin >> children;

    // ==========================
    // Determine Regular Pay Rate
    // ==========================
    if (gender == 'M' || gender == 'm')
    {
        regularRate = 500;
    }
    else
    {
        regularRate = 550;
    }

    // Overtime is 1.5 times regular rate
    overtimeRate = regularRate * 1.5;

    // ==========================
    // Calculate Gross Pay
    // ==========================
    if (hoursWorked <= 40)
    {
        regularPay = hoursWorked * regularRate;
        overtimePay = 0;
    }
    else
    {
        regularPay = 40 * regularRate;
        overtimePay = (hoursWorked - 40) * overtimeRate;
    }

    grossPay = regularPay + overtimePay;

    // ==========================
    // Calculate Deductions
    // ==========================
    incomeTax = grossPay * 0.15;
    healthLevy = grossPay * 0.025;
    districtTax = grossPay * 0.01;

    // Educational Fund Deduction
    if (children > 3)
    {
        if (gender == 'M' || gender == 'm')
        {
            educationFund = (children - 3) * 10;
        }
        else
        {
            educationFund = (children - 3) * 20;
        }
    }

    totalDeduction = incomeTax + healthLevy + districtTax + educationFund;

    // ==========================
    // Calculate Net Pay
    // ==========================
    netPay = grossPay - totalDeduction;

    // ==========================
    // Output Section
    // ==========================
    cout << fixed << setprecision(2);

    cout << "\n========== PAY SLIP ==========\n";
    cout << "Employee Name     : " << name << endl;
    cout << "Gender            : " << gender << endl;
    cout << "Hours Worked      : " << hoursWorked << endl;
    cout << "Regular Pay       : " << regularPay << endl;
    cout << "Overtime Pay      : " << overtimePay << endl;
    cout << "Gross Pay         : " << grossPay << endl;
    cout << "Income Tax (15%)  : " << incomeTax << endl;
    cout << "Health Levy (2.5%): " << healthLevy << endl;
    cout << "District Tax (1%) : " << districtTax << endl;
    cout << "Education Fund    : " << educationFund << endl;
    cout << "Total Deduction   : " << totalDeduction << endl;
    cout << "Net Pay           : " << netPay << endl;

    return 0;
}