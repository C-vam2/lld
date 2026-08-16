#pragma once
#include <bits/stdc++.h>

#include "IAudioOutputDevice.hpp"
#include "BluetoothSpeakerAPI.hpp"

using namespace std;

class BluetoothSpeakerAdapter : public IAudioOutputDevice
{
public:
    BluetoothSpeakerAPI *bt;

    BluetoothSpeakerAdapter(BluetoothSpeakerAPI *bt) : bt(bt) {}

    void playAudioSong(Song *song) override
    {
        bt->playSoundViaBluetooth(song->title);
    }
};