#include <iostream>
#include <vector>
#include <cctype>

using namespace std;

// PRODUCT STRUCTURE
struct Product {
    int id;
    string name;
    int quantity;
    double purchasePrice;
    double sellPrice;
};

// INVENTORY STORAGE
vector<Product> inventory;

// ADD PRODUCT
void addProduct() {

    Product p;

    cout << "Enter Product ID: ";
    cin >> p.id;

    cin.ignore();

    cout << "Enter Product Name: ";
    getline(cin, p.name);

    cout << "Enter Quantity: ";
    cin >> p.quantity;

    cout << "Enter Purchase Price: ";
    cin >> p.purchasePrice;

    cout << "Enter Sell Price: ";
    cin >> p.sellPrice;

    inventory.push_back(p);

    cout << "Product added successfully!\n";
}

// DISPLAY PRODUCTS
void displayProducts() {

    if (inventory.empty()) {
        cout << "No products available.\n";
        return;
    }

    for (int i = 0; i < inventory.size(); i++) {

        cout << "\n===== Product " << i + 1 << " =====\n";

        cout << "ID: " << inventory[i].id << endl;
        cout << "Name: " << inventory[i].name << endl;
        cout << "Quantity: " << inventory[i].quantity << endl;
        cout << "Purchase Price: " << inventory[i].purchasePrice << endl;
        cout << "Sell Price: " << inventory[i].sellPrice << endl;
    }
}

// SEARCH PRODUCT
void searchProduct() {

    int choice;

    cout << "\nSearch By:\n";
    cout << "1. Product ID\n";
    cout << "2. Product Name\n";
    cout << "Enter choice: ";
    cin >> choice;

    cin.ignore();

    // SEARCH BY ID
    if (choice == 1) {

        int id;

        cout << "Enter Product ID: ";
        cin >> id;

        for (int i = 0; i < inventory.size(); i++) {

            if (inventory[i].id == id) {

                cout << "\nProduct Found!\n";

                cout << "ID: " << inventory[i].id << endl;
                cout << "Name: " << inventory[i].name << endl;
                cout << "Quantity: " << inventory[i].quantity << endl;
                cout << "Purchase Price: " << inventory[i].purchasePrice << endl;
                cout << "Sell Price: " << inventory[i].sellPrice << endl;

                return;
            }
        }

        cout << "Product not found.\n";
    }

    // SEARCH BY NAME
    else if (choice == 2) {

        string searchName;

        cout << "Enter Product Name: ";
        getline(cin, searchName);

        // Convert search text to lowercase
        for (int i = 0; i < searchName.length(); i++) {
            searchName[i] = tolower(searchName[i]);
        }

        bool found = false;

        for (int i = 0; i < inventory.size(); i++) {

            string productName = inventory[i].name;

            // Convert product name to lowercase
            for (int j = 0; j < productName.length(); j++) {
                productName[j] = tolower(productName[j]);
            }

            // PARTIAL SEARCH
            if (productName.find(searchName) != string::npos) {

                cout << "\nProduct Found!\n";

                cout << "ID: " << inventory[i].id << endl;
                cout << "Name: " << inventory[i].name << endl;
                cout << "Quantity: " << inventory[i].quantity << endl;
                cout << "Purchase Price: " << inventory[i].purchasePrice << endl;
                cout << "Sell Price: " << inventory[i].sellPrice << endl;

                found = true;
            }
        }

        if (!found) {
            cout << "Product not found.\n";
        }
    }

    else {
        cout << "Invalid choice.\n";
    }
}

// REMOVE PRODUCT
void removeProduct() {

    int id;

    cout << "Enter Product ID to remove: ";
    cin >> id;

    for (int i = 0; i < inventory.size(); i++) {

        if (inventory[i].id == id) {

            inventory.erase(inventory.begin() + i);

            cout << "Product removed successfully!\n";

            return;
        }
    }

    cout << "Product not found.\n";
}

// MAIN MENU
int main() {

    int choice;

    do {

        cout << "\n========== Supermarket Inventory System ==========\n";

        cout << "1. Add Product\n";
        cout << "2. Display Products\n";
        cout << "3. Search Product\n";
        cout << "4. Remove Product\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                addProduct();
                break;

            case 2:
                displayProducts();
                break;

            case 3:
                searchProduct();
                break;

            case 4:
                removeProduct();
                break;

            case 5:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}
