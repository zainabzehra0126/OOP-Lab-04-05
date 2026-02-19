#include <iostream>
using namespace std;

class Branch {
public:
    string branchName;
    string city;

    Branch(string branchname, string city) {
        branchName = branchname;
        this->city = city;
    }
};

class Account {
public:
    string accountHolder;
    float balance;
    Branch* branch;
    static string bankName;
    static float interestRate;

    const void ShowBalance() const {
        cout << accountHolder << endl;
		cout << "Balance: " << balance << endl;
		cout << "Branch: " << branch->branchName << endl;
		cout << "City: " << branch->city << "\n\n";
    }

    static void UpdateInterestRate(float rate) {
        interestRate = rate;
    }
};

string Account::bankName = "I don''t know Bank";
float Account::interestRate = 25.0;

int main() {
    Branch b1("Main", "Karachi");
    Branch b2("City", "Islamabad");

    Account accounts[3] = {
        {"Zainab", 1000, &b1},
        {"Zehra", 2000, &b2},
        {"Fatima", 1500, &b1}
    };

    for(int i = 0; i < 3; i++)
        accounts[i].ShowBalance();

    cout << "Bank: " << Account::bankName << endl;
	cout << "Interest Rate: " << Account::interestRate << "%" << endl;

    Account::UpdateInterestRate(50.0);

    cout << "Updated Interest Rate: " << Account::interestRate << "%" << endl;

    return 0;
}

