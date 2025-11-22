#pragma once
#include "TV.h"

class Remote {
private:
    TV* tv = nullptr;

public:
    Remote() = default;
    Remote(TV* tv);

    void chooseTV(TV* tv); 
    void power();
    void next();
    void prev();
    void volUp();
    void volDown();

    void operator++();   
    void operator--();   
};
