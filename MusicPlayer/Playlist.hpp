#pragma once

#include <bits/stdc++.h>
#include "Song.hpp"

using namespace std;

class Playlist
{
public:
    string playlistName;
    vector<Song *> songList;
    Playlist(string name) : playlistName(name) {}

    int getSize()
    {
        return (int)songList.size();
    }

    void addSongToPlayList(Song *song)
    {
        if (song == nullptr)
        {
            throw runtime_error("Cannot add null song to playlist.");
        }
        songList.push_back(song);
    }
};