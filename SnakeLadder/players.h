#ifndef PLAYERS_H
#define PLAYERS_H
#include <bits/stdc++.h>

using namespace std;

class Player
{
private:
    static int nextPlayerId;

public:
    int playerId;
    string name;
    int pos;
    Player(string name) : name(name), pos(0)
    {
        playerId = ++nextPlayerId;
    }
};

int Player::nextPlayerId = 0;
#endif