#include <iostream>
#include <sstream>
#include <stdexcept>

#include "triangle.h"
#include "circle.h"
#include "string_to_figure.h"

figure* string_to_figure::create_from (std::string representation) {
    
    std::istringstream iss (representation);
    std::string type;
    iss >> type;

    if (type == "triangle") {
        double a, b, c;
        iss >> a >> b >> c;

        if(!iss || !(iss >> std::ws).eof()) {
            throw std::invalid_argument("Incorect input!");
        }
        triangle* t = new triangle (a, b, c);
        return t;
    }

    else if (type == "circle") {
        double r;
        iss >> r;
        if (!iss || !(iss >> std::ws).eof()) {
            throw std::invalid_argument("Incorect input!");
        }
        return new circle (r);
    }

    else {
        throw std::invalid_argument("Unknown figure type!");
    }
    
}