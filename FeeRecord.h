#ifndef FEERECORD_H
#define FEERECORD_H
#include <iostream>
#include <string>
using namespace std;
class FeeRecord
{
private:
    string studentRef;
    float semesterFee;
    float hostelFee;
    float libraryFine;
    float totalPaid;
    float balance;
public:
    FeeRecord();
    FeeRecord(string ref, float sem, float hostel, float fine, float paid);
    FeeRecord(const FeeRecord& obj);
    FeeRecord& operator=(const FeeRecord& obj);
    void display();
    void operator-=(float payment);
};
#endif
