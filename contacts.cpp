#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

struct Contact
{
    string name;
    string phone;
    string email;
    string address;
};

vector<Contact> contacts;

// Add Contact
void addContact()
{
    Contact c;

    cin.ignore();

    cout << "\nEnter Name: ";
    getline(cin, c.name);

    cout << "Enter Phone: ";
    getline(cin, c.phone);

    cout << "Enter Email: ";
    getline(cin, c.email);

    cout << "Enter Address: ";
    getline(cin, c.address);

    contacts.push_back(c);

    cout << "\nContact added successfully!\n";
}

// Display Contacts
void displayContacts()
{
    if (contacts.empty())
    {
        cout << "\nNo contacts found.\n";
        return;
    }

    cout << "\n===== CONTACT LIST =====\n";

    for (size_t i = 0; i < contacts.size(); i++)
    {
        cout << "\nContact " << i + 1 << endl;
        cout << "Name    : " << contacts[i].name << endl;
        cout << "Phone   : " << contacts[i].phone << endl;
        cout << "Email   : " << contacts[i].email << endl;
        cout << "Address : " << contacts[i].address << endl;
    }
}

// Search Contact
void searchContact()
{
    string search;
    bool found = false;

    cin.ignore();

    cout << "\nEnter name or phone to search: ";
    getline(cin, search);

    for (size_t i = 0; i < contacts.size(); i++)
    {
        if (contacts[i].name == search ||
            contacts[i].phone == search)
        {
            cout << "\nContact Found!\n";
            cout << "Name    : " << contacts[i].name << endl;
            cout << "Phone   : " << contacts[i].phone << endl;
            cout << "Email   : " << contacts[i].email << endl;
            cout << "Address : " << contacts[i].address << endl;

            found = true;
        }
    }

    if (!found)
    {
        cout << "\nContact not found.\n";
    }
}

// Edit Contact
void editContact()
{
    string name;
    bool found = false;

    cin.ignore();

    cout << "\nEnter name of contact to edit: ";
    getline(cin, name);

    for (size_t i = 0; i < contacts.size(); i++)
    {
        if (contacts[i].name == name)
        {
            cout << "\nEnter new details:\n";

            cout << "Enter Name: ";
            getline(cin, contacts[i].name);

            cout << "Enter Phone: ";
            getline(cin, contacts[i].phone);

            cout << "Enter Email: ";
            getline(cin, contacts[i].email);

            cout << "Enter Address: ";
            getline(cin, contacts[i].address);

            cout << "\nContact updated successfully!\n";

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nContact not found.\n";
    }
}

// Delete Contact
void deleteContact()
{
    string name;
    bool found = false;

    cin.ignore();

    cout << "\nEnter name of contact to delete: ";
    getline(cin, name);

    for (size_t i = 0; i < contacts.size(); i++)
    {
        if (contacts[i].name == name)
        {
            contacts.erase(contacts.begin() + i);

            cout << "\nContact deleted successfully!\n";

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nContact not found.\n";
    }
}

// Save Contacts
void saveContacts()
{
    ofstream file("contacts.txt");

    if (!file)
    {
        cout << "\nError opening file!\n";
        return;
    }

    for (Contact c : contacts)
    {
        file << c.name << endl;
        file << c.phone << endl;
        file << c.email << endl;
        file << c.address << endl;
    }

    file.close();

    cout << "\nContacts saved successfully!\n";
}

// Load Contacts
void loadContacts()
{
    ifstream file("contacts.txt");

    if (!file)
    {
        return;
    }

    Contact c;

    while (getline(file, c.name))
    {
        getline(file, c.phone);
        getline(file, c.email);
        getline(file, c.address);

        contacts.push_back(c);
    }

    file.close();
}

int main()
{
    loadContacts();

    int choice;

    do
    {
        cout << "\n===== CONTACT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Contact\n";
        cout << "2. Display Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Edit Contact\n";
        cout << "5. Delete Contact\n";
        cout << "6. Save Contacts\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addContact();
                break;

            case 2:
                displayContacts();
                break;

            case 3:
                searchContact();
                break;

            case 4:
                editContact();
                break;

            case 5:
                deleteContact();
                break;

            case 6:
                saveContacts();
                break;

            case 7:
                saveContacts();
                cout << "\nGoodbye!\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}