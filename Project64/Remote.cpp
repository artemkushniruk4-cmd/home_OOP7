#include "Remote.h"


Remote::Remote(TV* t) : tv(t) {}

void Remote::chooseTV(TV* t) {
    tv = t;
}

void Remote::power() {
    if (tv) tv->power();
}

void Remote::next() {
    if (tv) tv->nextChannel();
}

void Remote::prev() {
    if (tv) tv->prevChannel();
}

void Remote::volUp() {
    if (tv) tv->incVolume();
}

void Remote::volDown() {
    if (tv) tv->decVolume();
}

void Remote::operator++() {
    next();
}

void Remote::operator--() {
    prev();
}
