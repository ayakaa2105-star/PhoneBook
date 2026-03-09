#include <iostream>
#include "PhoneBook.h"
using namespace std;
int main(){
    PhoneBook p;
    int choice;
    while(true){
        cout<<"<<<<<<<PhoneBook Menu>>>>>>>"<<endl;
        cout<<"1. Add contact"<<endl;
        cout<<"2. Show all contacts"<<endl;
        cout<<"3. Find contacts by name"<<endl;
        cout<<"3. Delete contact"<<endl;
        cout<<"0. Exit"<<endl;
    cin>>choice;
    cin.ignore();
    switch(choice){
        case 1:
        p.add();
        break;
        case 2:
        p.showAll();
            break;
            case 3:
            p.findByName();
            break;
                case 4: {
                string name;
                cout<<"Enter contact to delete: ";
                getline(cin, name);
                p.deleteByName(name);
                break;
                }
                    case 0:
                    return 0;
                    default:
                    cout<<"Invalid choice!";
        }
    }
}
