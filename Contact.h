#pragma once
#include <string>
class Contact{
    public:
    Contact(std::string name, std::string PhoneNumber, std::string email);
    ~Contact();
    void print() const;
    std::string getname() const;
    std::string getphonenumber()const;
    std::string getemail() const;
    private:
    std::string name;
    std::string PhoneNumber;
    std::string email;
};