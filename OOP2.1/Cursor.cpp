#include "Cursor.h"
#include <sstream>


Cursor::Cursor() : first(0), second(0) {}

Cursor::Cursor(int x, int y) {
    first = (x >= 0 && x <= MAX_X) ? x : 0;
    second = (y >= 0 && y <= MAX_Y) ? y : 0;
}

Cursor::Cursor(const Cursor& other) : first(other.first), second(other.second) {}


void Cursor::changeX(int newX) {
    if (newX >= 0 && newX <= MAX_X) first = newX;
}

void Cursor::changeY(int newY) {
    if (newY >= 0 && newY <= MAX_Y) second = newY;
}

Cursor& Cursor::operator=(const Cursor& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}


Cursor::operator std::string() const {
    std::stringstream ss;
    ss << "(" << first << ", " << second << ")";
    return ss.str();
}


Cursor& Cursor::operator++() { 
    if (first < MAX_X) first++;
    return *this;
}

Cursor Cursor::operator++(int) { 
    Cursor temp(*this);
    if (second < MAX_Y) second++;
    return temp;
}


Cursor& Cursor::operator--() { 
    if (first > 0) first--;
    return *this;
}

Cursor Cursor::operator--(int) { 
    Cursor temp(*this);
    if (second > 0) second--;
    return temp;
}


std::ostream& operator<<(std::ostream& os, const Cursor& c) {
    os << (std::string)c;
    return os;
}

std::istream& operator>>(std::istream& is, Cursor& c) {
    is >> c.first >> c.second;
    return is;
}
