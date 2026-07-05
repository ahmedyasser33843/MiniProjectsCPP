#include <iostream>
using namespace std;

int balance = 1000;

void deposit()
{
    int amount;

    while (true)
    {
        cout << "\nThe minimum deposit is 50 and the maximum is 5000.\n";
        cout << "Enter amount: ";
        cin >> amount;

        if (amount >= 50 && amount <= 5000)
            break;

        cout << "Invalid amount. Please try again.\n";
    }

    balance += amount;

    cout << "Deposit succeeded!\n";
    cout << "Current balance: " << balance << "\n";
}

void withdraw()
{
    if (balance < 50)
    {
        cout << "Your account doesn't have enough money to withdraw.\n";
        return;
    }

    int amount;

    while (true)
    {
        cout << "\nMinimum withdrawal: 50\n";
        cout << "Maximum withdrawal: " << balance << endl;
        cout << "Enter amount: ";
        cin >> amount;

        if (amount >= 50 && amount <= balance)
            break;

        cout << "Invalid amount. Please try again.\n";
    }

    balance -= amount;

    cout << "Withdrawal succeeded!\n";
    cout << "Current balance: " << balance << "\n";
}

int main()
{
    while (true)
    {
        cout << "Enter password: ";

        int password;
        cin >> password;

        if (password != 1234)
        {
            char answer;

            cout << "Wrong password. Try again? (Y/N): ";
            cin >> answer;

            if (answer != 'Y' && answer != 'y')
                break;

            continue;
        }

        while (true)
        {
            cout << "\n========== ATM ==========\n";
            cout << "1. Balance\n";
            cout << "2. Deposit\n";
            cout << "3. Withdraw\n";
            cout << "4. Exit\n";
            cout << "Choose: ";

            int choice;
            cin >> choice;

            switch (choice)
            {
                case 1:
                    cout << "Current balance: " << balance << endl;
                    break;

                case 2:
                    deposit();
                    break;

                case 3:
                    withdraw();
                    break;

                case 4:
                    return 0;

                default:
                    cout << "Invalid choice!\n";
            }
        }
    }

    return 0;
    //test
}