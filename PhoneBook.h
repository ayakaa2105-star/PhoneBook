#pragma once
#include "Contact.h"
#include <string>
#include <vector>
class PhoneBook{
    private:
    std::vector<Contact>contacts;
    public:
    void add();
    void showAll();
    void findByName();
    void deleteByName(const std::string& name);
};