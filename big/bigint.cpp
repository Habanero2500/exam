/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmetayer <jmetayer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 17:30:03 by jmetayer          #+#    #+#             */
/*   Updated: 2026/11/05 12:25:02 by jmetayer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "bigint.hpp"

std::string bigint::getStr() const {return str;}

std::ostream& operator<<(std::ostream& o, const bigint& b)
{
    return o << b.getStr() ;
}

bigint::bigint(unsigned int i)
{
    std::stringstream ss;
    ss << i;
    str = ss.str();
}

bigint bigint::operator+(const bigint& b) const
{
    std::string result;
    int i = str.length();
    int o = b.str.length();
    int carry(0);
    while(i > 0 || o > 0 || carry)
    {
        int sum = carry;
        if(i > 0)
            sum += str[--i] - '0';
        if(o > 0)
            sum += b.str[--o] - '0';
        result.insert(result.begin(), (sum % 10) + '0');
        carry = sum /10;
    }   
    bigint tmp;
    tmp.str = result;
    return tmp;
}
bigint& bigint::operator=(const bigint& b)
{
    if(this != &b)
        str = b.getStr();
    return *this;
}
bigint& bigint::operator+=(const bigint& b)
{
    *this = *this + b;
    return *this;
}

bigint bigint::operator++(int)
{
    bigint tmp (*this);
    ++(*this);
    return tmp;
}
bigint& bigint::operator++(void)
{
    *this = *this + bigint(1);
    return(*this);
}

bigint bigint::operator<<(int i)
{
    bigint tmp(*this);
    if(str == "0")
        return tmp;
    else
        tmp.str.append(i, '0');
    return tmp;
}
bigint bigint::operator>>(int i)
{
    bigint tmp(*this);
    if(i > str.length())
        tmp.str = "0";
    else
        tmp.str.erase(str.length() - i);
    return tmp;
}
bigint& bigint::operator<<=(int i)
{
    *this = *this << i;
    return *this;
}
bigint& bigint::operator>>=(int i)
{
    *this = *this >> i;
    return *this;
}

static unsigned int toUint(const bigint& b)
{
    std::stringstream ss(b.getStr());
    unsigned int res;
    ss >> res;
    return res;
}

bigint bigint::operator<<(const bigint &b)
{
    bigint tmp(*this);
    return tmp << toUint(b);
}
bigint bigint::operator>>(const bigint &b)
{
    bigint tmp(*this);
    return tmp >> toUint(b);
}
bigint& bigint::operator<<=(const bigint &b)
{
    *this = *this << toUint(b);
    return *this;
}
bigint& bigint::operator>>=(const bigint &b)
{
    *this = *this >> toUint(b);
    return *this;
}

bool bigint::operator<(const bigint &b)
{
    if(str.length() < b.str.length())
        return true;
    else if(str.length() == b.str.length() && str < b.str)
        return true;
    else
        return false;
}

bool bigint::operator<=(const bigint &b){return (!(*this > b));}
bool bigint::operator>(const bigint &b)
{
    if(str.length() > b.str.length())
        return true;
    else if(str.length() == b.str.length() && str > b.str)
        return true;
    else
        return false;
}
bool bigint::operator>=(const bigint &b){return(!(*this < b));}
bool bigint::operator==(const bigint &b){return str == b.str;}
bool bigint::operator!=(const bigint &b){return str != b.str;}
