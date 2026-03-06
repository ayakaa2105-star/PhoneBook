#include "PhoneBook.h"
#include <iostream>
using namespace std;
void PhoneBook::add(){
    string name, number, email;
    cout<<"Enter your name: ";
    getline(cin, name);
    cout<<"Enter your number: ";
    getline(cin, number);
    cout<<"Enter your email address: ";
    getline(cin, email);
}
void PhoneBook::showAll(){
    if(contacts.empty()){
        cerr<<"Error! PhoneBook is empty!"<<endl;
        return;
    } 
    for(int i{0}; i<contacts.size(); i++){
        cout<<i+1;
        contacts[i].print();
    }
}
void PhoneBook::findByName(){
    if(contacts.empty()){
        cerr<<"Error! PhoneBook is empty!"<<endl;
        return;
    } 
}