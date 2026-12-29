#include <iostream>
#include <vector> // A dynamic array "vector"
#include <string>
#include <iomanip> // input/output formating (table...)
using namespace std;

struct Contact {
    string nameCnt;
    string phoneNumCnt;
    string emailCnt;
};

vector<Contact> listCnt; // Create array with [{nameCnt:v, phoneNumCnt:v,emailCnt:v}]

void addContact();
void showContacts();

int main() {

    int choice;

    do {
        cout << "\n====== CONTACT CART ======\n";
        cout << "1. Show Contacts\n";
        cout << "2. Add Contact\n";
        cout << "3. Update Contact\n";
        cout << "4. Exit\n";

        cout << "\nChoice : ";
        cin >> choice;

        switch(choice) {
            case 1:
                showContacts();
                break;
            case 2:
                addContact();
                break;
            case 4:
                cout << "\n\nArigato Gozaimasu\n\n";
                break;
        }

    } while (choice != 4);
}

void addContact() {
    Contact contact;

    cout << "Enter Contact name : ";
    std::getline(std::cin >> std::ws, contact.nameCnt);

    cout << "Enter Phone Number : ";
    std::getline(std::cin >> std::ws, contact.phoneNumCnt);

    cout << "Enter Email Contact : ";
    std::getline(std::cin >> std::ws, contact.emailCnt);

    listCnt.push_back(contact);
}

void showContacts() {
    if (listCnt.empty()) {
        cout << "There is no contact included yet.\n";
        return;
    }

    cout << "\n============================================================\n";
    cout << left
         << setw(5)  << "Id"
         << setw(20) << "Name_CNT"
         << setw(24) << "Phone Number"
         << setw(30) << "Email"
         << endl;
    cout << "\n=============================================================\n";

    for (int i = 0; i < listCnt.size(); i++) {
        cout << left
             << setw(5)  << i + 1
             << setw(20) << listCnt[i].nameCnt
             << setw(24) << listCnt[i].phoneNumCnt
             << setw(30) << listCnt[i].emailCnt
             << endl;
    }
    cout << "\n=============================================================\n";
}
