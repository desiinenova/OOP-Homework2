#pragma once
#include <string>
#include "figure.h"


class circle : public figure {

private:
    const double _r;

public: 
    circle(double radius);
    double perimeter() const override;
    std::string to_string() const override;
};