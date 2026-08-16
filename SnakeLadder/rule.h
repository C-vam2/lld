#ifndef RULE_H
#define RULE_H

#include <bits/stdc++.h>

#include "board.h"

class Rule
{
public:
    virtual bool isMoveValid(int pos, int diceVal, Board *board) = 0;
    virtual int calcNewPos(int pos, int diceVal, Board *board) = 0;
    virtual bool checkWin(int pos, Board *board) = 0;
};

class StandardRule : public Rule
{
public:
    bool isMoveValid(int pos, int diceVal, Board *board) override
    {
        return pos + diceVal <= board->size;
    }

    int calcNewPos(int pos, int diceVal, Board *board) override
    {
        int newPos = pos + diceVal;
        if (board->mpp.count(newPos))
        {
            newPos = board->mpp[newPos]->end;
        }
        return newPos;
    }

    bool checkWin(int pos, Board *board) override
    {
        return pos == board->size;
    }
};

#endif