#include <iostream>
#include <stdexcept>
#include <iomanip>
#include <cmath>
#include <limits>

#include "circle.h"

#define M_PI 3.14159265358979323846
#define EPSILON 1e-9

circle::circle(double radius) : _r(radius) {
    if (radius <= EPSILON) {
        throw std::invalid_argument("Radius must be a positive number!");
    }
    double perimeter = 2*(this->_r)*M_PI;
    if(std::isinf(perimeter)) {
        throw std::overflow_error("Circle perimeter overflow!");
    }
}

double circle::perimeter () const {
    return 2*(this->_r)*M_PI;
}

std::string circle::to_string () const {
    
    std::ostringstream oss;
    oss << "circle " << std::fixed << std::setprecision(2) << _r;
    return oss.str();
}