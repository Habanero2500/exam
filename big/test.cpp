// #include "bigint.hpp"

bigint::bigint() : _str("0") {}

bigint::bigint(unsigned int num)
{
	std::stringstream ss; // Ecrit dans un buffer interne (marche comme std::cout)
	ss << num; //envoie num dans ledit buffer qui convertit automatiquement en texte
	_str = ss.str(); 
}

bigint::bigint(const bigint& src) : _str(src._str) {}

bigint& bigint::operator=(const bigint& src)
{
	if (this != &src)
		_str = src._str;
	return *this;
}

std::string bigint::getStr() const { return _str; }

// ---------- addition ----------
bigint bigint::operator+(const bigint& other) const
{
	std::string result;
	size_t i = _str.length(); // longueur de la premiere str
	size_t j = other._str.length(); //longueur de la deuxieme str 
	int carry = 0; // la retenue

	while (i > 0 || j > 0 || carry) //tant que i et j ne sont pas finis et que lq retenue n'est pas vide
	{
		int sum = carry;
		if (i > 0) sum += _str[--i] - '0';
		if (j > 0) sum += other._str[--j] - '0';
		result.insert(result.begin(), (sum % 10) + '0');
		carry = sum / 10;
	}
	bigint res;
	res._str = result;
	return res;
}

bigint::~bigint( void ) {}
////////////////////////////////////////////////////////////// 
bigint& bigint::operator+=(const bigint& other)  // Assez logiaque
{
	*this = *this + other;
	return *this;
}

bigint& bigint::operator++()
{
	*this += bigint(1);
	return *this;
}

bigint bigint::operator++(int)
{
	bigint tmp(*this);
	++(*this);
	return tmp;
}

// ---------- décalages ----------
bigint bigint::operator<<(unsigned int n) const
{
	bigint tmp(*this);
	if (tmp.str != "0")
		tmp.str.append(n, '0');
	return tmp;
}

bigint bigint::operator>>(unsigned int n) const
{
	bigint tmp(*this);
	if (n >= str.length())
		tmp.str = "0";
	else
		tmp.str.erase(str.length() - n);
	return tmp;
}

bigint& bigint::operator<<=(unsigned int n) { return *this = *this << n; } // faire un consructeur de copie sur le *this; 
bigint& bigint::operator>>=(unsigned int n) { return *this = *this >> n; }

static unsigned int toUInt(const bigint& b)
{
	std::stringstream ss(b.getStr());
	unsigned int res = 0;
	ss >> res;
	return res;
}

bigint bigint::operator<<(const bigint& o) const { return *this << toUInt(o); }
bigint bigint::operator>>(const bigint& o) const { return *this >> toUInt(o); }
bigint& bigint::operator<<=(const bigint& o) { return *this <<= toUInt(o); }
bigint& bigint::operator>>=(const bigint& o) { return *this >>= toUInt(o); }

// ---------- comparaisons ----------
bool bigint::operator<(const bigint& o) const
{
	if (str.length() != o.str.length())
		return str.length() < o.str.length();
	return str < o.str;
}
bool bigint::operator>(const bigint& o) const  { return o < *this; }
bool bigint::operator<=(const bigint& o) const { return !(o < *this); }
bool bigint::operator>=(const bigint& o) const { return !(*this < o); }
bool bigint::operator==(const bigint& o) const { return str == o.str; }
bool bigint::operator!=(const bigint& o) const { return str != o.str; }

std::ostream& operator<<(std::ostream& out, const bigint& b)
{
	return out << b.getStr();
}