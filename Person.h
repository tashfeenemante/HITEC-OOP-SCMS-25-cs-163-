#ifndef PERSON_H
#define PERSON_H
#include <iostream>
#include <string>
using namespace std;
class Person {
protected:
    string name;
    string cnic;
    int age;
    string contact;
public:
    Person();
    Person(string name, string cnic, int age, string contact);
    virtual ~Person();
    string getName() const;
    string getCNIC() const;
    int getAge() const;
    string getContact() const;
    void setName(string name);
    void setCNIC(string cnic);
    void setAge(int age);
    void setContact(string contact);
    virtual void displayInfo() const = 0;
};
#endif