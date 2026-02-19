#include <iostream>
using namespace std;

class Weapon {
public:
    string weaponName;
    int damage;

    Weapon(string weaponName, int damage) {
        this->weaponName = weaponName;
        this->damage = damage;
    }
};

class Player {
public:
    string playerName;
    int health;
    Weapon weapon;
    static int activePlayers;

    Player(string playerName, int health, string weaponName, int damage)
        : playerName(playerName), health(health), weapon(weaponName, damage) {
        activePlayers++;
    }

    ~Player() {
        activePlayers--;
    }

    void ShowStatus() const {
        cout << playerName << endl;
        cout << "Health: " << health << endl;
        cout << "Weapon: " << weapon.weaponName << endl;
        cout << "Damage: " << weapon.damage << endl;
    }

    static void ShowActivePlayers() {
        cout << "Active Players: " << activePlayers << endl;
    }
};

int Player::activePlayers = 0;

int main() {
    {
        Player players[2] = {
            Player("Zainab", 100, "Sword", 50),
            Player("Zehra", 120, "Gun", 40)
        };

        for(int i = 0; i < 2; i++)
            players[i].ShowStatus();

        Player::ShowActivePlayers();
    }

    Player::ShowActivePlayers();

    return 0;
}

