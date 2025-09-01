#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include <memory>

class Card {
protected:
    int rank, attack_level, health_level;
    std::string name;
public:
    Card(const int rank, const int attack, const int health, std::string name) : rank(rank), attack_level(attack), health_level(health), name(std::move(name)) {}
    virtual ~Card() = default;

    virtual void displayInfo() {}
    virtual void divineAbilities(Card& target) {}

    bool takeDivineDamage(const int damage) {
        health_level -= damage;
        return isStillAlive();
    }

    [[nodiscard]] bool isStillAlive() const {
        return health_level > 0;
    }

    [[nodiscard]] int displayHealth() const {
        return health_level;
    }
};

class Okx final: public Card {
public:
    Okx() : Card(0, 200, 1500, "Okx") {}

    void displayInfo() override {
        std::cout << "Okx, ruler of Sky Dimension, after fall of Frog, first Creator, Okx became the leader of Stayers." << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Rank: " << rank << std::endl;
        std::cout << "Attack Level: " << attack_level << std::endl;
        std::cout << "Health Level: " << health_level << std::endl;
    }

    void divineAbilities(Card& frog) override {
        int whichOne;
        std::cout << "-- Choose one of the divine abilities --" << std::endl;
        std::cout << "1. Gray Cloud" << std::endl;
        std::cout << "2. Divine Vision" << std::endl;
        std::cout << "3. Dark Summon" << std::endl;
        std::cin >> whichOne;

        switch (whichOne) {
            case 1: grayCloud(frog); break;
            case 2: divineVision(frog); break;
            case 3: darkSummon(frog); break;
            default: break;
        }
    }

    void grayCloud(Card& target) const{
        if (const bool value = target.takeDivineDamage(attack_level); !value) std::cout << "Frog has been defeated by Gray Cloud!" << std::endl;
        else std::cout << "Frog survived the Gray Cloud attack!" << std::endl;
    }

    static void divineVision(const Card& target) {
        std::cout << "Frog's current health: " << target.displayHealth() << std::endl;
    }

    static void darkSummon(Card& target) {
        std::cout << "Okx summons Three Head Dragon to aid in battle!" << std::endl;
        threeHeadDragon(target);
    }

    static void threeHeadDragon(Card& target) {
        if (const bool value = target.takeDivineDamage(100); !value) std::cout << "Frog has been defeated by Gray Cloud!" << std::endl;
        else std::cout << "Frog survived the Gray Cloud attack!" << std::endl;
    }
};

class Visa final: public Card {
public:
    Visa() : Card(1, 150, 1200, "Visa") {}

    void displayInfo() override {
        std::cout << "Visa, The Justice, she is royal to Okx and fights for the good of Stayers." << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Rank: " << rank << std::endl;
        std::cout << "Attack Level: " << attack_level << std::endl;
        std::cout << "Health Level: " << health_level << std::endl;
    }

    void divineAbilities(Card& frog) override {
        int whichOne;
        std::cout << "-- Choose one of the divine abilities --" << std::endl;
        std::cout << "1. Justice's whip" << std::endl;
        std::cout << "2. Light of Justice" << std::endl;
        std::cin >> whichOne;

        switch (whichOne) {
            case 1: justicesWhip(frog); break;
            case 2: divineVision(frog); break;
            default: break;
        }
    }

    void justicesWhip(Card& target) const {
        if (const bool value = target.takeDivineDamage(attack_level); !value) std::cout << "Frog has been defeated by Justice's Whip!" << std::endl;
        else std::cout << "Frog survived the Justice's Whip attack!" << std::endl;
    }

    void divineVision(Card& target) const{
        if (const bool value = target.takeDivineDamage(attack_level/2); !value) std::cout << "Frog has been defeated by Justice's Whip!" << std::endl;
        else std::cout << "Frog survived the Justice's Whip attack!" << std::endl;
    }
};

class Petal final: public Card {
public:
    Petal() : Card(2, 110, 900, "Petal") {}

    void displayInfo() override {
        std::cout << "Petal, the old man, he is the wisest card in the Sky Dimension." << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Rank: " << rank << std::endl;
        std::cout << "Attack Level: " << attack_level << std::endl;
        std::cout << "Health Level: " << health_level << std::endl;
    }

    void divineAbilities(Card& frog) override {
        int whichOne;
        std::cout << "-- Choose one of the divine abilities --" << std::endl;
        std::cout << "1. Petal's Staff" << std::endl;
        std::cout << "2. Healing Light" << std::endl;
        std::cin >> whichOne;

        switch (whichOne) {
            case 1: petalsStaff(frog); break;
            case 2: healingLight(20); break;
            default: break;
        }
    }

    static void petalsStaff(const Card& target) {
        std::cout << "Frog's current health: " << target.displayHealth() << std::endl;
    }

    int healingLight(const int heal) {
        health_level += heal;
        return health_level;
    }
};

class Frog final: public Card {
public:
    Frog() : Card(1, 350, 1000, "Frog") {}

    void displayInfo() override {
        std::cout << "Frog, first god and fallen one, after creating the Sky Dimension, Frog was banished to the Underworld." << std::endl;
        std::cout << "Name: " << name << std::endl;
        std::cout << "Rank: " << rank << std::endl;
        std::cout << "Attack Level: " << attack_level << std::endl;
        std::cout << "Health Level: " << health_level << std::endl;
    }

    void divineAbilities(Card& frog) override {
        int whichOne;
        std::cout << "-- Choose one of the divine abilities --" << std::endl;
        std::cout << "1. Divine Strike" << std::endl;
        std::cout << "2. Darkness Protection" << std::endl;
        std::cout << "3. Evil God" << std::endl;
        std::cin >> whichOne;

        switch (whichOne) {
            case 1: divineVision(frog); break;
            case 2: darknessProtection(); break;
            case 3: evilGod(frog); break;
            default: break;
        }
    }

    void divineVision(Card& target) const{
        if (const bool isAlive = target.takeDivineDamage(attack_level); !isAlive) {
            std::cout << "Stayer has been defeated by Divine Strike!" << std::endl;
        } else {
            std::cout << "Stayer survived the Divine Strike attack!" << std::endl;
        }
    }

    void darknessProtection() {
        health_level += 100;
    }

    static void evilGod(Card& target) {
        std::cout << "Frog, the Evil God, has defeated all cards and reigns supreme!" << std::endl;
        std::exit(0);
    }
};

enum class TileType {
    WALL,
    EMPTY,
    STAYER,
    FROG
};

class TheHeaven {
private:
    int posY, posX;
    std::vector<std::vector<TileType>> tiles;
public:
    TheHeaven(const int height, const int width) : posY(height), posX(width) {
        tiles.resize(height, std::vector<TileType>(width, TileType::EMPTY));
        for (int i = 0; i < height; ++i) {
            tiles[i][0] = TileType::WALL;
            tiles[i][width - 1] = TileType::WALL;
        }

        for (int i = 0; i < width; ++i) {
            tiles[0][i] = TileType::WALL;
            tiles[height - 1][i] = TileType::WALL;
        }
    }

    void drawBoard() const {
        for (int i=0; i<posY; ++i) {
            for (int j=0; j<posX; ++j) {
                switch (tiles[i][j]) {
                    case TileType::WALL:    std::cout << "# "; break;
                    case TileType::EMPTY:   std::cout << ". "; break;
                    case TileType::STAYER:  std::cout << "S "; break;
                    case TileType::FROG:    std::cout << "F "; break;
                }
            }
            std::cout << std::endl;
        }
    }

    void placePlayers(const int stayerY, const int stayerX, const int frogY, const int frogX) {
        if (stayerX >= 0 && stayerX < posX && stayerY >= 0 && stayerY < posY) {
            tiles[stayerY][stayerX] = TileType::STAYER;
        }

        if (frogX >= 0 && frogX < posX && frogY >= 0 && frogY < posY) {
            tiles[frogY][frogX] = TileType::FROG;
        }
    }
};

class GameEngine {
private:
    std::unique_ptr<Card> stayer;
    Frog frog;
    TheHeaven board;
public:
    GameEngine() : board(10, 10) {}

    void chooseStayer() {
        int whichOne;
        std::cout << "-- Choose your Stayer --" << std::endl;
        std::cout << "1. Okx" << std::endl;
        std::cout << "2. Visa" << std::endl;
        std::cout << "3. Petal" << std::endl;

        while (!(std::cin >> whichOne) || whichOne < 1 || whichOne > 3) {
            std::cout << "Invalid choice. Please enter a number between 1 and 3." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (whichOne) {
            case 1: stayer = std::make_unique<Okx>(); break;
            case 2: stayer = std::make_unique<Visa>(); break;
            case 3: stayer = std::make_unique<Petal>(); break;
            default: break;
        }
    }

    void theBattle() {
        while (stayer->isStillAlive() && frog.isStillAlive()) {
            std::cout << "\n-- Stayer's Turn --" << std::endl;
            stayer->displayInfo();
            stayer->divineAbilities(frog);
            if (!frog.isStillAlive()) {
                std::cout << "Frog has been defeated! Stayer wins!" << std::endl;
                break;
            }

            std::cout << "\n-- Frog's Turn --" << std::endl;
            frog.displayInfo();
            frog.divineAbilities(*stayer);
            if (!stayer->isStillAlive()) {
                std::cout << "Stayer has been defeated! Frog wins!" << std::endl;
                break;
            }
        }
    }

    void gameLoop() {
        board.drawBoard();
        board.placePlayers(1, 1, 8, 8);
        chooseStayer();
        theBattle();
    }
};

int main() {
    GameEngine game;
    game.gameLoop();
    return 0;
}
