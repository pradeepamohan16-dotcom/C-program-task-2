#include <iostream>
using namespace std;

int main() {
    string name, phone, email, city;

    cout << "Enter Name: ";
    cin >> name;

    cout << "Enter Phone Number: ";
    cin >> phone;

    cout << "Enter Email ID: ";
    cin >> email;

    cout << "Enter City: ";
    cin >> city;

    cout << "\n--- Address Book ---\n";
    cout << "Name  : " << name << endl;
    cout << "Phone : " << phone << endl;
    cout << "Email : " << email << endl;
    cout << "City  : " << city << endl;

    return 0;
}