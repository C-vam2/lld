#ifndef BOARD_H
#define BOARD_H

#include <bits/stdc++.h>
using namespace std;

class BoardEntity
{
public:
    int start;
    int end;

    BoardEntity(int start, int end)
    {
        this->start = start;
        this->end = end;
    }
    virtual void display() = 0;
};

class Snake : public BoardEntity
{
public:
    Snake(int start, int end) : BoardEntity(start, end)
    {
    }
    void display() override
    {
        cout << "Snake " << start << " --> " << end << endl;
    }
};

class Ladder : public BoardEntity
{
public:
    Ladder(int start, int end) : BoardEntity(start, end)
    {
    }
    void display() override
    {
        cout << "Ladder " << start << " --> " << end << endl;
    }
};

class Board
{
public:
    int size;
    vector<BoardEntity *> entities;
    unordered_map<int, BoardEntity *> mpp;

    Board(int size)
    {
        this->size = size;
    }

    bool canAddEntity(BoardEntity *boardEntity)
    {
        return boardEntity->end <= size;
    }

    bool addEntity(BoardEntity *boardEntity)
    {
        if (!canAddEntity(boardEntity))
            return false;
        entities.push_back(boardEntity);
        if (boardEntity->start != boardEntity->end)
        {
            mpp[boardEntity->start] = boardEntity;
        }
        return true;
    }

    void display()
    {
        for (int i = 1; i <= size; i++)
        {
            if (mpp.count(i))
                mpp[i]->display();
            else
                cout << i << endl;
        }
    }
};

class SetupStrategy
{
public:
    virtual void setupBoard() = 0;
    virtual ~SetupStrategy() = 0;
};

class StandardSetup : public SetupStrategy
{
public:
    StandardSetup(Board *board)
    {
        board->addEntity(new Snake(10, 3));
        board->addEntity(new Snake(23, 16));
        board->addEntity(new Snake(45, 32));
        board->addEntity(new Snake(99, 2));
        board->addEntity(new Snake(73, 37));

        board->addEntity(new Ladder(3, 93));
        board->addEntity(new Ladder(45, 72));
    }
};

#endif