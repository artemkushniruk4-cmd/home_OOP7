#pragma once
#include <iostream>

class Remote;   

enum class TVState { OFF, ON };

class TV {
    friend class Remote;
    friend std::ostream& operator<<(std::ostream&, const TV&);
    friend std::istream& operator>>(std::istream&, TV&);

private:
    TVState state;
    size_t channel;
    size_t volume;
    size_t maxChannel;
    size_t maxVolume;

    static size_t tvCount;   

public:
    TV(size_t channel = 1, size_t volume = 10, bool status = false,
        size_t maxChannel = 100, size_t maxVolume = 50);

    void power();            
    void nextChannel();     
    void prevChannel();      
    void incVolume();        
    void decVolume();      

    void printInfo() const;
};
