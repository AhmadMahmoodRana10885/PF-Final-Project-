#include "product.h"
#include "utils.h"

Product products[MAX_PRODUCTS];
int productCount = 0;

void showMenu();
int getMenuChoice();
void addProduct();
void viewProducts();
void searchProduct();
void updateProduct();
void deleteProduct();
void stockIn();
void stockOut();
void generateReport();
void sortProducts();
void lowStockAlert();
void backupData();

int main() {
    clearScreen();
    
    cout << "\n\n";
    printLine(50);
    cout << "   INVENTORY MANAGEMENT SYSTEM (IMS)" << endl;
    cout << "   Programming Fundamentals Project" << endl;
    printLine(50);
    cout << "\n   Welcome to IMS!" << endl;
    cout << "   This system helps you manage your products." << endl;
    cout << "\n   Starting the system..." << endl;
    
    pause();
    
    int choice;
    
    do {
        showMenu();
        choice = getMenuChoice();
        
        switch (choice) {
            case 1:
                addProduct();
                break;
            case 2:
                viewProducts();
                break;
            case 3:
                searchProduct();
                break;
            case 4:
                updateProduct();
                break;
            case 5:
                deleteProduct();
                break;
            case 6:
                stockIn();
                break;
            case 7:
                stockOut();
                break;
            case 8:
                generateReport();
                break;
            case 9:
                sortProducts();
                break;
            case 10:
                lowStockAlert();
                break;
            case 11:
                backupData();
                break;
            case 12:
                clearScreen();
                cout << "\n\n";
                printLine(50);
                cout << "   Thank you for using IMS!" << endl;
                cout << "   Goodbye!" << endl;
                printLine(50);
                cout << "\n\n";
                break;
            default:
                cout << "\n   Invalid choice! Please enter a number between 1 and 12." << endl;
                pause();
        }
        
    } while (choice != 12);
    
    return 0;
}

void showMenu() {
    clearScreen();
    
    cout << "\n";
    printLine(50);
    cout << "      INVENTORY MANAGEMENT SYSTEM" << endl;
    printLine(50);
    cout << "\n";
    cout << "   1.  Add Product" << endl;
    cout << "   2.  View Products" << endl;
    cout << "   3.  Search Product" << endl;
    cout << "   4.  Update Product" << endl;
    cout << "   5.  Delete Product" << endl;
    cout << "   6.  Stock In" << endl;
    cout << "   7.  Stock Out" << endl;
    cout << "   8.  Generate Reports" << endl;
    cout << "   9.  Sort Products" << endl;
    cout << "  10.  Low Stock Alert" << endl;
    cout << "  11.  Backup Data" << endl;
    cout << "  12.  Exit" << endl;
    cout << "\n";
    printLine(50);
}

int getMenuChoice() {
    int choice;
    cout << "   Enter your choice (1-12): ";
    cin >> choice;
    
    cin.clear();
    cin.ignore(10000, '\n');
    
    return choice;
}

void addProduct() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      ADD NEW PRODUCT" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 5." << endl;
    cout << "   (CRUD Operations)" << endl;
    
    pause();
}

void viewProducts() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      VIEW ALL PRODUCTS" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 5." << endl;
    cout << "   (CRUD Operations)" << endl;
    
    pause();
}

void searchProduct() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      SEARCH PRODUCT" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 5." << endl;
    cout << "   (CRUD Operations)" << endl;
    
    pause();
}

void updateProduct() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      UPDATE PRODUCT" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 5." << endl;
    cout << "   (CRUD Operations)" << endl;
    
    pause();
}

void deleteProduct() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      DELETE PRODUCT" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 5." << endl;
    cout << "   (CRUD Operations)" << endl;
    
    pause();
}

void stockIn() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      STOCK IN" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 6." << endl;
    cout << "   (Stock Management)" << endl;
    
    pause();
}

void stockOut() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      STOCK OUT" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 6." << endl;
    cout << "   (Stock Management)" << endl;
    
    pause();
}

void generateReport() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      GENERATE REPORTS" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 6." << endl;
    cout << "   (Reports Module)" << endl;
    
    pause();
}

void sortProducts() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      SORT PRODUCTS" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 6." << endl;
    cout << "   (Sorting Module)" << endl;
    
    pause();
}

void lowStockAlert() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      LOW STOCK ALERT" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 6." << endl;
    cout << "   (Reports Module)" << endl;
    
    pause();
}

void backupData() {
    clearScreen();
    cout << "\n";
    printLine(50);
    cout << "      BACKUP DATA" << endl;
    printLine(50);
    
    cout << "\n   This feature will be implemented in Phase 7." << endl;
    cout << "   (File Handling Module)" << endl;
    
    pause();
}
