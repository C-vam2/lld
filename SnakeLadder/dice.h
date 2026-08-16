#ifndef DICE_H
#define DICE_H

#include <bits/stdc++.h>
#include <random>

using namespace std;

class Dice
{
public:
private:
    int faces;
    random_device rd;
    mt19937 gen;
    uniform_int_distribution<int> dice;

public:
    Dice(int faces) : gen(rd()), dice(1, faces), faces(faces)
    {
    }
    int roll()
    {
        return dice(gen);
    }
};

#endif