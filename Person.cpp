#include "Person.h"
Person::Person()
{
    name = "";
    cnic = "";
    age = 0;
    contact = "";
}
Person::Person(string n, string c, int a, string con)
{
    name = n;
    cnic = c;
    age = a;
    contact = con;
}
Person::~Person() {}
string Person::getName() const { return name; }
string Person::getCNIC() const { return cnic; }
int Person::getAge() const { return age; }
string Person::getContact() const { return contact; }
void Person::setName(string n) { name = n; }
void Person::setCNIC(string c) { cnic = c; }
void Person::setAge(int a) { age = a; }
void Person::setContact(string con) { contact = con; }