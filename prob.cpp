#include <iostream>
using namespace std;

// Global arrays
string names[5];
int scores[5];

// Function to enter students
void inputStudents()
{
    for(int i = 0; i < 5; i++)
    {
        cout << "\nEnter student name: ";
        cin >> names[i];

        cout << "Enter score: ";
        cin >> scores[i];
    }
}

// Function to display students
void displayStudents()
{
    cout << "\n===== STUDENT LIST =====\n";

    for(int i = 0; i < 5; i++)
    {
        cout << names[i] << " - " << scores[i] << " - ";

        if(scores[i] >= 75)
            cout << "Passed";
        else
            cout << "Failed";

        cout << endl;
    }
}

// Function to show statistics
void showStatistics()
{
    int total = 0;

    int highestScore = scores[0];
    int lowestScore = scores[0];

    string highestStudent = names[0];
    string lowestStudent = names[0];

    for(int i = 0; i < 5; i++)
    {
        total += scores[i];

        if(scores[i] > highestScore)
        {
            highestScore = scores[i];
            highestStudent = names[i];
        }

        if(scores[i] < lowestScore)
        {
            lowestScore = scores[i];
            lowestStudent = names[i];
        }
    }

    double average = total / 5.0;

    cout << "\n===== STATISTICS =====\n";
    cout << "Total Score: " << total << endl;
    cout << "Average Score: " << average << endl;
    cout << "Highest Score: " << highestStudent
         << " - " << highestScore << endl;
    cout << "Lowest Score: " << lowestStudent
         << " - " << lowestScore << endl;
}

int main()
{
    int choice = 0;

    while(choice != 4)
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Enter Students\n";
        cout << "2. Display Students\n";
        cout << "3. Show Statistics\n";
        cout << "4. Exit\n";
        cout << "Choose: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                inputStudents();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                showStatistics();
                break;

            case 4:
                cout << "Thank you for using the program!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}