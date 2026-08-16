#pragma once
#include <bits/stdc++.h>
#include "IAudioOutputDevice.hpp"
#include "DeviceType.hpp"
#include "BluetoothSpeakerAdapter.hpp"
#include "DeviceFactory.hpp"

class DeviceManager
{
private:
    static DeviceManager *instance;
    IAudioOutputDevice *currentOutputDevice;
    DeviceManager()
    {
        currentOutputDevice = nullptr;
    }

public:
    static DeviceManager *getInstance()
    {
        if (instance == nullptr)
        {
            instance = new DeviceManager();
        }
        return instance;
    }

    void connect(DeviceType deviceType)
    {
        if (currentOutputDevice)
        {
            delete currentOutputDevice;
        }

        currentOutputDevice = DeviceFactory::createDevice(deviceType);

        switch (deviceType)
        {
        case DeviceType::BLUETOOTH:
            cout << "Bluetooth device connected \n";
        case DeviceType::WIRED:
            cout << "Wired Device connected \n";
        }
    }

    IAudioOutputDevice *getOutputDevice()
    {
        if (!currentOutputDevice)
        {
            throw runtime_error("No output device is connected.");
        }
        return currentOutputDevice;
    }

    bool hasOutputDevice()
    {
        return currentOutputDevice != nullptr;
    }
};

DeviceManager *DeviceManager::instance = nullptr;