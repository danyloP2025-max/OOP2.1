#ifndef CURSOR_H
#define CURSOR_H

#include <iostream>
#include <string>

class Cursor {
private:
    int first;  
    int second; 

    
    const int MAX_X = 1920;
    const int MAX_Y = 1080;

public:
    
    Cursor();                             
    Cursor(int x, int y);                 
    Cursor(const Cursor& other);            

   
    void changeX(int newX);
    void changeY(int newY);

    
    Cursor& operator=(const Cursor& other);

    
    operator std::string() const;

    
    Cursor& operator++();    
    Cursor operator++(int);  

   
    Cursor& operator--();    
    Cursor operator--(int);  

    friend std::ostream& operator<<(std::ostream& os, const Cursor& c);
    friend std::istream& operator>>(std::istream& is, Cursor& c);
};

#endif