#include "TV.h"

size_t TV::tvCount = 0;

TV::TV(size_t ch, size_t vol, bool st, size_t maxCh, size_t maxVol)
    : channel(ch), volume(vol),
    state(st ? TVState::ON : TVState::OFF),
    maxChannel(maxCh), maxVolume(maxVol)
{
    tvCount++;
}

void TV::power() {
    state = (state == TVState::OFF ? TVState::ON : TVState::OFF);
}

void TV::nextChannel() {
    if (state == TVState::ON)
        channel = (channel % maxChannel) + 1;
}

void TV::prevChannel() {
    if (state == TVState::ON)
        channel = (channel == 1 ? maxChannel : channel - 1);
}

void TV::incVolume() {
    if (state == TVState::ON && volume < maxVolume)
        volume++;
}

void TV::decVolume() {
    if (state == TVState::ON && volume > 0)
        volume--;
}

void TV::printInfo() const {
    std::cout << "TV: " << (state == TVState::ON ? "ON" : "OFF")
        << " | Channel: " << channel
        << " | Volume: " << volume << "\n";
}

std::ostream& operator<<(std::ostream& os, const TV& tv) {
    os << (tv.state == TVState::ON ? 1 : 0) << " "
        << tv.channel << " "
        << tv.volume;
    return os;
}

std::istream& operator>>(std::istream& is, TV& tv) {
    int st;
    is >> st >> tv.channel >> tv.volume;
    tv.state = (st ? TVState::ON : TVState::OFF);
    return is;
}
