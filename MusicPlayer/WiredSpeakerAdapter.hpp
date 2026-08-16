#pragma once
#include <bits/stdc++.h>

#include "IAudioOutputDevice.hpp"
#include "WiredSpeakerAPI.hpp"

using namespace std;

class WiredSpeakerAdapter : public IAudioOutputDevice
{
public:
    WiredSpeakerAPI *ws;

    WiredSpeakerAdapter(WiredSpeakerAPI *ws) : ws(ws)
    {
    }

    void playAudioSong(Song *song)
    {
        ws->playSongViaCable(song->title);
    }
};