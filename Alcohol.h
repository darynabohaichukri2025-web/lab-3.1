#pragma once
#include "Liquid.h"

class Alcohol : public Liquid
{
private:
    double strength; // %

public:
    Alcohol(const string n = "Alcohol", double d = 800, double s = 40);
    Alcohol(const Alcohol& other);
    ~Alcohol();

    double GetStrength() const { return strength; }

    void SetStrength(double value);
    void ChangeStrength(double delta);

    operator string() const;

    friend ostream& operator<<(ostream&, const Alcohol&);
    friend istream& operator>>(istream&, Alcohol&);
};