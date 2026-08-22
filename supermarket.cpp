#include <iostream>
using namespace std;


int main() {
  int choice;
  string products[5];
  double price[5];
  int totalProducts = 0;

  while (true) {
    cout << "************" << "WELCOME TO THE SUPERMARKET" << "************" << '\n';
    cout << "1.Add products" << '\n';
    cout << "2.View all products" << '\n';
    cout << "3.Delete products" << '\n';
    cout << "4.View total amount" << '\n';
    cout << "5.Exit" << '\n';
    cout << "Enter choice: ";
    cin >> choice;

    switch (choice) {
      case 1:
        if (totalProducts < 5) {
        cout << "Enter product name: ";
        cin >> products[totalProducts];

        cout << "Enter price: ";
        cin >> price[totalProducts];
          totalProducts++;
        }

        else {
          cout << "Inventory Full!" << endl;
        }
      break;

      case 2:
        if (totalProducts == 0) {
          cout << "Inventory Empty!" << endl;
        }
        else {
          cout << "Product List" << '\n';
          for (int i = 0; i < totalProducts; i++)
          {cout << i+1 << ". " << products[i] << "-" << price[i] << endl;}
        }
      break;

      case 3:
        int deleteChoice;

        if (totalProducts == 0) {
          cout << "Inventory Empty!" << endl;
        }
        else {
          cout << "Enter product number you want to delete: ";
          cin >> deleteChoice;

          if (deleteChoice >= 1 && deleteChoice <= totalProducts) {

            for (int i = deleteChoice - 1; i < totalProducts - 1; i++) {
              products[i] = products[i + 1];
              price[i] = price[i + 1];
            }

            totalProducts--;

            cout << "Product deleted!" << endl;
          }
          else {
            cout << "Invalid product number!" << endl;
          }
        }
        break;

        case 4: {
          double totalAmount = 0;

          cout << "Product List" << '\n';
          for (int i = 0; i < totalProducts; i++)
          {cout << i+1 << ". " << products[i] << "-" << price[i] << '\n';}

          for (int i = 0; i < totalProducts; i++) {
            totalAmount += price[i];
          }
          cout << "Total amount: " << totalAmount << endl;
          break;
        }

        case 5:
        cout << "Thank you for shopping!" << endl;
        break;

        default:
        cout << "Invalid choice! Please enter a number from 1-5" << endl;
    }
  }
  return 0;
}


