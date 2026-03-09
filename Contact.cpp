#include <Contact.h>
#include <iostream>
using namespace std;
Contact::Contact(string name, string PhoneNumber, string email) : name(name), PhoneNumber(PhoneNumber), email(email){}
void Contact::print() const{
    cout<<"Name: "<<name<<endl<<"Phone number: "<<PhoneNumber<<endl<<"Email: "<<email<<endl;
}