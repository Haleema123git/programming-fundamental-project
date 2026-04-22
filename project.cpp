#include <iostream>
#include <conio.h>
using namespace std;

// Product arrays
int productID[100] = {1, 2, 3};
string productName[100] = {"soap", "shampoo", "perfume"};
int productQty[100] = {50, 30, 20};
float productPrice[100] = {10, 100, 500};

int productCount = 3;

// Users
string userName[50] = {"Ali", "Ahmed"};
string userRole[50] = {"Manager", "Employee"};
int userCount = 2;

// Sales
int dailySales[100] = {0};

// HEADER
void header() {
    cout << "===== INVENTORY SYSTEM =====\n";
}

// VIEW USERS
void viewUsers() {
    for (int i = 0; i < userCount; i++) {
        cout << userName[i] << " (" << userRole[i] << ")\n";
    }
}

// VIEW PRODUCTS
void viewProducts() {
    for (int i = 0; i < productCount; i++) {
        cout << productID[i] << " | "
             << productName[i] << " | "
             << productQty[i] << " | "
             << productPrice[i] << endl;
    }
}

// ADD PRODUCT
void addProduct() {
    cout << "Enter ID: ";
    cin >> productID[productCount];
    cout << "Name: ";
    cin >> productName[productCount];
    cout << "Qty: ";
    cin >> productQty[productCount];
    cout << "Price: ";
    cin >> productPrice[productCount];

    productCount++;
}

// SELL PRODUCT
void sellProduct() {
    int id, qty;
    cout << "Enter ID: ";
    cin >> id;
    cout << "Qty: ";
    cin >> qty;

    for (int i = 0; i < productCount; i++) {
        if (productID[i] == id) {
            if (productQty[i] >= qty) {
                productQty[i] -= qty;
                dailySales[i] += qty;
                cout << "Sold!\n";
            } else {
                cout << "Not enough stock!\n";
            }
            return;
        }
    }
    cout << "Not found!\n";
}

// MANAGER MENU (WHILE LOOP)
void managerMenu() {
    int choice = -1;

    while (choice != 0) {
        cout << "\n--- MANAGER ---\n";
        cout << "1 View Users\n";
        cout << "2 View Products\n";
        cout << "3 Add Product\n";
        cout << "0 Exit\n";

        cin >> choice;

        if (choice == 1) viewUsers();
        else if (choice == 2) viewProducts();
        else if (choice == 3) addProduct();
    }
}

// EMPLOYEE MENU (WHILE LOOP)
void employeeMenu() {
    int choice = -1;

    while (choice != 0) {
        cout << "\n--- EMPLOYEE ---\n";
        cout << "1 Sell Product\n";
        cout << "2 View Products\n";
        cout << "0 Exit\n";

        cin >> choice;

        if (choice == 1) sellProduct();
        else if (choice == 2) viewProducts();
    }
}

// MAIN
int main() {
    string username, password;
    int role;

    header();

    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    // LOGIN
    if (username == "admin" && password == "123") {
        cout << "Login Success!\n";

        cout << "1 Manager\n2 Employee\n";
        cin >> role;

        if (role == 1) managerMenu();
        else if (role == 2) employeeMenu();
        else cout << "Wrong role!\n";
    }
    else {
        cout << "Wrong login!\n";
    }

    getch();
    return 0;
}