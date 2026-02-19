#include <iostream>
using namespace std;

class Account {
public:
    string accountHolder;
    float balance;
    static string bankName;
    static float interestRate;

    const void ShowBalance() const {
        cout << accountHolder << "'s Balance: " << balance << endl;
    }

    void Deposit(float amount) {
        balance += amount;
    }
};

string Account::bankName = "Bank I don't know'";
float Account::interestRate = 10.0;

int main() {
    Account account1{"Zainab", 10000};
    Account account2{"Zehra", 23000};
    Account account3{"Fatima", 500};

    account1.ShowBalance();
    account2.ShowBalance();
    account3.ShowBalance();
    
    account1.Deposit(1500);
    account2.Deposit(1000);
    account3.Deposit(2300);

    account1.ShowBalance();
    account2.ShowBalance();
    account3.ShowBalance();

    cout << "Bank: " << Account::bankName << endl;
    cout << "Interest Rate: " << Account::interestRate << "%" << endl;

    Account::interestRate = 23.5;

    cout << "Updated Interest Rate: " << Account::interestRate << "%" << endl;

    return 0;
}

