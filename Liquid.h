#pragma once
#include <iostream>
#include <string>

using namespace std;

class Liquid
{
private:
    string name;
    double density;

public:
    Liquid(const string n = "Water", double d = 1000);
    Liquid(const Liquid& other);
    ~Liquid();

    string GetName() const { return name; }
    double GetDensity() const { return density; }

    void SetName(const string& value);
    void SetDensity(double value);

    void ChangeDensity(double delta);

    operator string() const;

    friend ostream& operator<<(ostream&, const Liquid&);
    friend istream& operator>>(istream&, Liquid&);
};