#include "Invoice.h"
int Invoice::invoiceCounter = 1000;
Invoice::Invoice()
{
    invoiceID = ++invoiceCounter;
    date = "";
    totalAmount = 0;
}
Invoice::Invoice(string d, float amount)
{
    invoiceID = ++invoiceCounter;
    date = d;
    totalAmount = amount;
}
Invoice::Invoice(const Invoice& obj)
{
    invoiceID = ++invoiceCounter;
    date = obj.date;
    totalAmount = obj.totalAmount;
}
Invoice::~Invoice()
{
    cout << "Invoice " << invoiceID << " destroyed\n";
}
void Invoice::display()
{
    cout << "\nInvoice ID: " << invoiceID;
    cout << "\nDate: " << date;
    cout << "\nTotal Amount: " << totalAmount << endl;
}