#include <iostream>
using namespace std;

class Player {
public:
    string name;
    static int TotalPlayers;

    Player(string name) {
        this->name = name;
        TotalPlayers++;
    }

    ~Player() {
        TotalPlayers--;
    }

    static void ShowPlayers() {
        cout << "Total Players Online: " << TotalPlayers << endl;
    }
};

int Player::TotalPlayers = 0;

int main() {
    Player* player1 = new Player("Player1");
    Player* player2 = new Player("Player2");

    Player::ShowPlayers(); 

    delete player2;

    Player::ShowPlayers(); 

    delete player1;

    Player::ShowPlayers(); 

    return 0;
}

