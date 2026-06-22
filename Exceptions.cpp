#include "Exceptions.h"
CapacityExceededException::CapacityExceededException(string msg)
{
    message = msg;
}
void CapacityExceededException::showError() const
{
    cout << "Exception: " << message << endl;
}