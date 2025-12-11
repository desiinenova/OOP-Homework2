#pragma once
#include <string>
#include "figure.h"


class triangle : public figure {

private:
    const double _a;
    const double _b;
    const double _c;

public:
    triangle(double a, double b, double c);
    double perimeter() const override;
    std::string to_string() const override;
};