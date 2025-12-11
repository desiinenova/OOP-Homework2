#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <cmath>
#include <limits>

#include "triangle.h"

#define EPSILON 1e-9

triangle::triangle(double a, double b, double c) : _a(a), _b(b), _c(c){
    if (a <= EPSILON || b <= EPSILON || c <= EPSILON) {
        throw std::invalid_argument("Sides must be positive numbers!");
    }
    if (((a + b) <= (c + EPSILON)) || ((a + c) <= (b + EPSILON)) || ((b + c) <= (a + EPSILON))) {
        throw std::invalid_argument("Invalid triangle sides!");
    }
    
    double perimeter = this->_a + this->_b + this->_c;
    if(std::isinf(perimeter)) {
        throw std::overflow_error("Triangle perimeter overflow!");
    }
}

double triangle::perimeter () const {
    return this->_a + this->_b + this->_c;
}

std::string triangle::to_string () const {
    
    std::ostringstream oss;
    oss << "triangle " << std::fixed << std::setprecision(2) 
    << _a << " " << _b << " " << _c;
    return oss.str();
}