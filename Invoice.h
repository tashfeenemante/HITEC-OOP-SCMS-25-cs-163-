#ifndef INVOICE_H
#define INVOICE_H
#include <iostream>
#include <string>
using namespace std;
class Invoice
{
private:
    int invoiceID;
    string date;
    float totalAmount;
    static int invoiceCounter;   
public:
    Invoice();
    Invoice(string d, float amount);
    Invoice(const Invoice& obj);
    ~Invoice();
    void display();
};
#endif