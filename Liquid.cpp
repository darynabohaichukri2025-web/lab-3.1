#include "Liquid.h"
#include <sstream>
#include <cstdlib>

Liquid::Liquid(const string n, double d)
{
    SetName(n);
    SetDensity(d);
}

Liquid::Liquid(const Liquid& other)
{
    name = other.name;
    density = other.density;
}

Liquid::~Liquid() {}

void Liquid::SetName(const string& value)
{
    if (value.empty())
    {
        cout << "Error: empty name\n";
        exit(1);
    }
    name = value;
}

void Liquid::SetDensity(double value)
{
    if (value <= 0)
    {
        cout << "Error: density must be > 0\n";
        exit(1);
    }
    density = value;
}

void Liquid::ChangeDensity(double delta)
{
    SetDensity(density + delta);
}

Liquid::operator string() const
{
    stringstream ss;
    ss << "Liquid: " << name << ", density = " << density;
    return ss.str();
}

ostream& operator<<(ostream& out, const Liquid& l)
{
    return out << (string)l;
}

istream& operator>>(istream& in, Liquid& l)
{
    string name;
    double density;

    cout << "Name: ";
    in >> name;

    cout << "Density: ";
    in >> density;

    l.SetName(name);
    l.SetDensity(density);

    return in;
}