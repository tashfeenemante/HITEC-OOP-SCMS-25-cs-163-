#include <iostream>
#include "Reports.h"
#include "Utils.h"
using namespace std;
int main()
{
    Reports::generateConsoleReport();
    Reports::generateFileReport();
    int arr[5] = { 5,2,9,1,3 };
    Utils::sortNumbers(arr, 5);
    cout << "\nSorted Numbers: ";
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    int index = Utils::searchNumber(arr, 5, 3);
    cout << "Number found at index: " << index << endl;
    return 0;
}