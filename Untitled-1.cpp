#include <iostream>
#include <fstream>
using namespace std;

// Function declarations
void login();
void mainMenu();
void viewServices();
void addCustomer();
void viewCustomers();
void placeOrder();
void companyDetails();

int main() {
    login();
    return 0;
}

void login() {
    string username, password;

    cout << "----- Eco-Clean Laundry System -----" << endl;
    cout << "Username: ";
    cin >> username;
    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "1234") {
        cout << "Login Successful!" << endl;
        mainMenu();
    } else {
        cout << "Invalid Login! Try again." << endl;
        login();
    }
}

void mainMenu() {
    int choice;
    do {
        cout << "\n--- Main Menu ---" << endl;
        cout << "1. View Services" << endl;
        cout << "2. Add Customer" << endl;
        cout << "3. View Customers" << endl;
        cout << "4. Place Order" << endl;
        cout << "5. Company Details" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: viewServices(); break;
            case 2: addCustomer(); break;
            case 3: viewCustomers(); break;
            case 4: placeOrder(); break;
            case 5: companyDetails(); break;
            case 6: cout << "Thank you for using Eco-Clean!" << endl; break;
            default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 6);
}

void viewServices() {
    cout << "\nAvailable Services:" << endl;
    cout << "1. Wash & Fold - $5 per kg" << endl;
    cout << "2. Dry Cleaning - $8 per item" << endl;
    cout << "3. Ironing - $3 per item" << endl;
}

void addCustomer() {
    ofstream file("customers.txt", ios::app);
    string name;
    int id;

    cout << "Enter Customer ID: ";
    cin >> id;
    cout << "Enter Customer Name: ";
    cin >> name;

    file << id << " " << name << endl;
    file.close();

    cout << "Customer added successfully!" << endl;
}

void viewCustomers() {
    ifstream file("customers.txt");
    string line;

    cout << "\nCustomer List:" << endl;
    while (getline(file, line)) {
        cout << line << endl;
    }
    file.close();
}

void placeOrder() {
    ofstream file("orders.txt", ios::app);
    int customerID, serviceChoice;
    float amount;

    cout << "Enter Customer ID: ";
    cin >> customerID;
    viewServices();
    cout << "Select Service: ";
    cin >> serviceChoice;

    if (serviceChoice == 1) amount = 5;
    else if (serviceChoice == 2) amount = 8;
    else if (serviceChoice == 3) amount = 3;
    else {
        cout << "Invalid service!" << endl;
        return;
    }

    file << customerID << " Service: " << serviceChoice << " Bill: $" << amount << endl;
    file.close();

    cout << "Order placed successfully!" << endl;
}

void companyDetails() {
    cout << "\nEco-Clean Laundry Service" << endl;
    cout << "Location: City Center" << endl;
    cout << "Contact: 011-1234567" << endl;
}