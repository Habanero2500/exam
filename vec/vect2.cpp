#include "vect2.hpp"

std::ostream& operator<<(std::ostream& o, const vect2& v) 
{
    return o << "{" << v[0] << ", " << v[1] << "}" ;
}

vect2 operator* (int i, const vect2& v)
{
    return  v * i ;
}
