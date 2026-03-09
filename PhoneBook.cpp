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
    } for(int i{0}; i<contacts.size(); i++){
        cout<<"Contacts: "<<i+1<<", "<<contacts[i].getname()<<endl;
    }
    cout<<"Enter name to find: ";
    string name;
    getline(cin, name);
    for(const auto& c : contacts){
        if(c.getname() == name){
            c.print();
            return;
        } else{
            cout<<"Name not found!"<<endl;
        }
    }
}
void PhoneBook::deleteByName(const string& name) {
    auto it = remove_if(contacts.begin(), contacts.end(),
    [&name](const Contact& c){
        return c.getname() == name;
    });
    if(it != contacts.end()){
        contacts.erase(it);
        cout<<"Contact deleted"<<endl;
    }else{
        cout<<"Contact not found!"<<endl;
    }
}