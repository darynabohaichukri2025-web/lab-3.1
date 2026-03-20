#include "Alcohol.h"
#include <sstream>
#include <cstdlib>

Alcohol::Alcohol(const string n, double d, double s)
    : Liquid(n, d)
{
    SetStrength(s);
}

Alcohol::Alcohol(const Alcohol& other)
    : Liquid(other)
{
    strength = other.strength;
}

Alcohol::~Alcohol() {}

void Alcohol::SetStrength(double value)
{
    if (value < 0 || value > 100)
    {
        cout << "Error: strength must be 0-100\n";
        exit(1);
    }
    strength = value;
}

void Alcohol::ChangeStrength(double delta)
{
    SetStrength(strength + delta);
}

Alcohol::operator string() const
{
    stringstream ss;
    ss << (string)(Liquid)(*this)
        << ", strength = " << strength << "%";
    return ss.str();
}

ostream& operator<<(ostream& out, const Alcohol& a)
{
    return out << (string)a;
}

istream& operator>>(istream& in, Alcohol& a)
{
    string name;
    double density, strength;

    cout << "Name: ";
    in >> name;

    cout << "Density: ";
    in >> density;

    cout << "Strength: ";
    in >> strength;

    a.SetName(name);
    a.SetDensity(density);
    a.SetStrength(strength);

    return in;
}