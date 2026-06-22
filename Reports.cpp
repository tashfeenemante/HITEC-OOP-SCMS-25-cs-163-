#include "Reports.h"
#include "Utils.h"
#include <iostream>
#include <fstream>
using namespace std;
void Reports::generateConsoleReport()
{
    Utils::printLine();
    cout << "SMART CAMPUS MANAGEMENT SYSTEM" << endl;
    cout << "FINAL CAMPUS REPORT" << endl;

    Utils::printLine();
}
void Reports::generateFileReport()
{
    ofstream file("campus_report.txt");

    if (file.is_open())
    {
        file << "SMART CAMPUS MANAGEMENT SYSTEM" << endl;
        file << "FINAL CAMPUS REPORT" << endl;
        file << "All Modules Executed Successfully" << endl;
        file.close();
    }
}