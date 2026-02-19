#include <iostream>
using namespace std;

class BankAccount {
private:
    static float InterestRate;

public:
    static void ChangeRate(float rate) {
        InterestRate = rate;
    }

    void ShowRate(int accountNumber) {
        cout << "Account " << accountNumber 
             << " Interest Rate: " << InterestRate << endl;
    }
};

float BankAccount::InterestRate = 12.0;

int main() {
    BankAccount account1, account2, account3;

    account1.ShowRate(1);
    account2.ShowRate(2);
    account3.ShowRate(3);

    BankAccount::ChangeRate(23.5);

    cout << endl;

    account1.ShowRate(1);
    account2.ShowRate(2);
    account3.ShowRate(3);

    return 0;
}

