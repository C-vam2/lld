#pragma once
#include <string>
#include <iostream>

using namespace std;

class Song
{
public:
    string title;
    string artist;
    string filePath;
    Song(string t, string a, string f) : title(t), artist(a), filePath(f)
    {
    }
};