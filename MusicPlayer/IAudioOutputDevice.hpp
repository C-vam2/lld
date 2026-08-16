#pragma once
#include <bits/stdc++.h>

#include "Song.hpp"

using namespace std;

class IAudioOutputDevice
{
public:
    virtual void playAudioSong(Song *song) = 0;
};