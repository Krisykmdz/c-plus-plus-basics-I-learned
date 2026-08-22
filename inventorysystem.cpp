#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {

    string productName[10];
    int productPrice[10];
    int productQuantity[10];

    int option;
    int productCount = 0;

    while (true) {

        cout << "\n========================" << endl;
        cout << "    INVENTORY SYSTEM" << endl;
        cout << "========================" << endl;

        cout << "1. Add Product" << endl;
        cout << "2. View Products" << endl;
        cout << "3. Search Product" << endl;
        cout << "4. View Statistics" << endl;
        cout << "5. Exit" << endl;

        cout << "========================" << endl;

        cout << "Choose option: ";
        cin >> option;


        switch (option) {


            case 1:

                if (productCount < 10) {

                    cout << "Product name: ";
                    cin >> productName[productCount];

                    cout << "Price: ";
                    cin >> productPrice[productCount];

                    cout << "Quantity: ";
                    cin >> productQuantity[productCount];


                    productCount++;

                    cout << "Product added successfully!" << endl;

                }

                else {
                    cout << "Inventory Full!" << endl;
                }

                break;



            case 2:

                cout << "\n======== PRODUCTS ========" << endl;


                if (productCount == 0) {
                    cout << "No products available." << endl;
                }


                else {

                    for (int i = 0; i < productCount; i++) {

                        cout << "\nProduct " << i + 1 << endl;
                        cout << "Name     : " << productName[i] << endl;
                        cout << "Price    : " << productPrice[i] << endl;
                        cout << "Quantity : " << productQuantity[i] << endl;

                    }
                }

                break;



            case 3:

                {
                    string searchName;
                    bool found = false;


                    cout << "Enter product name to search: ";
                    cin >> searchName;


                    for (int i = 0; i < productCount; i++) {


                        if (productName[i] == searchName) {

                            cout << "\nProduct Found!" << endl;

                            cout << "Name     : " << productName[i] << endl;
                            cout << "Price    : " << productPrice[i] << endl;
                            cout << "Quantity : " << productQuantity[i] << endl;

                            found = true;
                        }

                    }


                    if (found == false) {
                        cout << "Product not found." << endl;
                    }

                }

                break;




            case 4:

                if (productCount == 0) {

                    cout << "No products available." << endl;

                }


                else {


                    int totalQuantity = 0;
                    int totalValue = 0;


                    string mostExpensive = productName[0];
                    string cheapest = productName[0];


                    int highestPrice = productPrice[0];
                    int lowestPrice = productPrice[0];



                    for (int i = 0; i < productCount; i++) {


                        totalQuantity += productQuantity[i];


                        totalValue += productPrice[i] * productQuantity[i];



                        if (productPrice[i] > highestPrice) {

                            highestPrice = productPrice[i];
                            mostExpensive = productName[i];

                        }



                        if (productPrice[i] < lowestPrice) {

                            lowestPrice = productPrice[i];
                            cheapest = productName[i];

                        }

                    }



                    cout << "\n======== STATISTICS ========" << endl;


                    cout << "Total Quantity: "
                         << totalQuantity << endl;


                    cout << "Most Expensive:" << endl;
                    cout << "Name  : " << mostExpensive << endl;
                    cout << "Price : " << highestPrice << endl;



                    cout << "\nCheapest:" << endl;
                    cout << "Name  : " << cheapest << endl;
                    cout << "Price : " << lowestPrice << endl;



                    cout << "\nTotal Inventory Value: "
                         << totalValue << endl;



                    cout << "\nSquare Roots of Prices:" << endl;


                    for (int i = 0; i < productCount; i++) {

                        cout << productName[i]
                             << " = "
                             << sqrt(productPrice[i])
                             << endl;

                    }

                }


                break;




            case 5:

                cout << "Thank you for using Inventory System!" << endl;
                return 0;



            default:

                cout << "Invalid option!" << endl;

        }

    }


}