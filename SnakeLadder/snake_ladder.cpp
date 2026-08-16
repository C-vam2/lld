#include <bits/stdc++.h>

#include "board.h"
#include "dice.h"
#include "rule.h"
#include "players.h"

class Game
{
public:
    Board *board;
    Dice *dice;
    Rule *rule;
    queue<Player *> players;
    bool gameOver;

    Game(Board *board, Dice *dice, Rule *rule, queue<Player *> &players) : board(board), dice(dice), rule(rule)
    {
        gameOver = false;
        this->players = players;
    }

    void play()
    {
        cout << "inside play() method" << endl;
        while (!gameOver)
        {

            Player *currPlayer = players.front();
            players.pop();

            cout << currPlayer->name << "'s turn\n Current Position: " << currPlayer->pos << endl
                 << "Press Enter to start rolling the dice: ";
            cin.get();

            int diceValue = dice->roll();

            while (!rule->isMoveValid(currPlayer->pos, diceValue, board))
            {
                diceValue = dice->roll();
            }

            cout << "Dice value: " << diceValue << endl;
            int newPos = rule->calcNewPos(currPlayer->pos, diceValue, board);
            cout << "New pos: " << newPos << endl
                 << "\n ================ \n\n\n";

            if (rule->checkWin(newPos, board))
            {
                cout << "Player " << currPlayer->name << " with ID: " << currPlayer->playerId << " has won the game;";
                gameOver = true;
                break;
            }

            currPlayer->pos = newPos;
            players.push(currPlayer);
        }
    }
};

enum Rules
{
    STANDARD
};

class GameFactory
{
public:
    Game *createGame(Rules type)
    {
        int numberOfDiceFaces = 6;
        cout << "Enter the number of faces you want to have for your Dice: ";
        cin >> numberOfDiceFaces;
        Dice *dice = new Dice(numberOfDiceFaces);

        switch (type)
        {
        case STANDARD:
            int boardSize = 100;
            Board *board = new Board(100);
            Rule *rule = new StandardRule();
            Player *player1 = new Player("Shivam");
            Player *player2 = new Player("Amar");
            queue<Player *> players;
            players.push(player1);
            players.push(player2);
            return new Game(board, dice, rule, players);
        }
    }
};

int main()
{
    int option = 0;
    GameFactory factory;
    Game *game;
    while (option <= 0 || option >= 3)
    {
        cout << "Choose the rule type for your game:" << endl;
        cout << "1. Standard Rules" << endl;
        cout << "2. Custom Rules" << endl;
        cin >> option;
    }
    if (option == 1)
    {
        game = factory.createGame(STANDARD);
    }
    else
    {
        cout << "Choose correct option" << endl;
    }
    if (game != nullptr)
    {
        game->board->display();
        game->play();
    }
    return 0;
}