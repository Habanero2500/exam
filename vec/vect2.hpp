//Debut a 14h04
#ifndef VECT2_HPP
#define VECT2_HPP
#include <iostream>

class vect2{



    public :
    vect2(void) : x(0), y(0) {}
    ~vect2(void){}
    vect2(const vect2& v) : x(v.x), y(v.y) {} 
    vect2& operator=(const vect2& v) {x = v.x; y = v.y; return *this;}
    vect2(int a, int b) : x(a), y(b) {}
    int operator[](int i) const {return (i == 0 ? x : y);}
    vect2 operator+(const vect2& o) const {vect2 tmp(*this); tmp.x += o.x; tmp.y += o.y; return tmp;}
    vect2& operator+=(const vect2& o){x += o.x; y += o.y; return *this;}
    vect2& operator--(void){x--; y--; return *this;}
    vect2 operator--(int){vect2 tmp(*this); --(*this); return tmp;}
    vect2& operator++(void){x++; y++; return *this;}
    vect2 operator++(int){vect2 tmp(*this); ++(*this); return tmp;}
    vect2 operator-(const vect2& o) const {vect2 tmp(*this); tmp.x -= o.x; tmp.y -= o.y; return tmp;}
    vect2& operator-=(const vect2& o){x -= o.x; y -= o.y; return *this;}
    vect2 operator*(const vect2& o)  const {vect2 tmp(*this); tmp.x *= o.x; tmp.y *= o.y; return tmp;}
    vect2 operator*(int i) const {vect2 tmp(*this); tmp.x *= i; tmp.y *= i; return tmp;}
    vect2& operator*=(const vect2& o){*this = *this * o;  return *this;}
    vect2& operator*=(int i){*this = *this * i;  return *this;}
    
    vect2 operator-(void){vect2 tmp(*this); tmp *= -1; return tmp;}

    int& operator[](int i){return (i == 0 ? x : y );}

    bool operator==(const vect2& v) const {if(x == v.x && y == v.y) return true; else return false;}
    bool operator!=(const vect2& v) const{if(x != v.x || y != v.y) return true; else return false;}

    private :
    int x;
    int y;





};

std::ostream& operator<<(std::ostream& o, const vect2& v); 
vect2 operator*(int i, const vect2& v);


//ostream et pas OFSTREAM
//return *this; sur le constructeur de copie GROS CON 

//Inception 
//Installing the base system

#endif