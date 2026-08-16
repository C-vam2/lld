#pragma once
#include <bits/stdc++.h>
#include "IAudioOutputDevice.hpp"
#include "DeviceType.hpp"
#include "BluetoothSpeakerAdapter.hpp"
#include "BluetoothSpeakerAPI.hpp"
#include "WiredSpeakerAdapter.hpp"
#include "WiredSpeakerAPI.hpp"

using namespace std;

class DeviceFactory
{
public:
    static IAudioOutputDevice *createDevice(DeviceType deviceType)
    {
        switch (deviceType)
        {
        case DeviceType::BLUETOOTH:
            return new BluetoothSpeakerAdapter(new BluetoothSpeakerAPI());
        case DeviceType::WIRED:
            return new WiredSpeakerAdapter(new WiredSpeakerAPI());
        }
    }
};