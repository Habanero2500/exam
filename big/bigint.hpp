/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bigint.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmetayer <jmetayer@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 11:43:03 by jmetayer          #+#    #+#             */
/*   Updated: 2026/11/05 12:24:32 by jmetayer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BIGINT_HPP
#define BIGINT_HPP

//iss c cool iostream sting sstream cstdlib
#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>

//ISS C COOL iostream string sstream cstdlib


class bigint{

    private : 
    
    std::string str;

    public : 
    
    bigint(void) : str("0") {}
    bigint(const bigint& b) : str(b.str){}
    ~bigint(void){}
    bigint& operator=(const bigint& op);
    
    std::string getStr() const;

    bigint(unsigned int i);
    bigint operator+(const bigint& b) const;
    bigint& operator+=(const bigint& b);
    bigint operator++(int);
    bigint& operator++(void);


    bigint operator<<(int i);
    bigint operator>>(int i);
    bigint& operator<<=(int i);
    bigint& operator>>=(int i);
    
    bigint operator<<(const bigint &b);
    bigint operator>>(const bigint &b);
    bigint& operator<<=(const bigint &b);
    bigint& operator>>=(const bigint &b);

    bool operator<(const bigint &b);
    bool operator<=(const bigint &b);
    bool operator>(const bigint &b);
    bool operator>=(const bigint &b);
    bool operator==(const bigint &b);
    bool operator!=(const bigint &b);

};

std::ostream& operator<<(std::ostream& out, const bigint& val);

//stringstream pour le constructeur
// Marche aussi pour le constructeur de copie    if(this != &b)
//operator+ a refaire

//megalo gourouni roulouni 
// ena dio tria teseira pd exi efta oxto enia deca edeca dodeca decatria decatesera deca-->pd, deca exi decaefta decaorto decaena deca ikosi 
// 
#endif