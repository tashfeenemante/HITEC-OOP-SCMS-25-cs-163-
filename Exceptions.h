#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H
#include <iostream>
using namespace std;
class CapacityExceededException
{
private:
    string message;
public:
    CapacityExceededException(string msg);
    void showError() const;
};
#endif