#include "FeeRecord.h"
FeeRecord::FeeRecord()
{
    studentRef = "";
    semesterFee = hostelFee = libraryFine = totalPaid = balance = 0;
}
FeeRecord::FeeRecord(string ref, float sem, float hostel, float fine, float paid)
{
    studentRef = ref;
    semesterFee = sem;
    hostelFee = hostel;
    libraryFine = fine;
    totalPaid = paid;
    balance = (sem + hostel + fine) - paid;
}
FeeRecord::FeeRecord(const FeeRecord& obj)
{
    studentRef = obj.studentRef;
    semesterFee = obj.semesterFee;
    hostelFee = obj.hostelFee;
    libraryFine = obj.libraryFine;
    totalPaid = obj.totalPaid;
    balance = obj.balance;
}
FeeRecord& FeeRecord::operator=(const FeeRecord& obj)
{
    if (this != &obj)
    {
        studentRef = obj.studentRef;
        semesterFee = obj.semesterFee;
        hostelFee = obj.hostelFee;
        libraryFine = obj.libraryFine;
        totalPaid = obj.totalPaid;
        balance = obj.balance;
    }
    return *this;
}
void FeeRecord::operator-=(float payment)
{
    totalPaid += payment;
    balance -= payment;
}
void FeeRecord::display()
{
    cout << "\nStudent: " << studentRef;
    cout << "\nTotal Fee: " << semesterFee + hostelFee + libraryFine;
    cout << "\nPaid: " << totalPaid;
    cout << "\nBalance: " << balance << endl;
}