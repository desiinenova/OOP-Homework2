#include <cstdlib>
#include <ctime>
#include <cmath>

#include "random_figure_factory.h"
#include "triangle.h"
#include "circle.h"

#define EPSILON 1e-9

random_figure_factory::random_figure_factory() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
}

figure* random_figure_factory::create() {
    if (std::rand() % 2 == 0) {
        double a = ((double)std::rand() / RAND_MAX)*49.0 + 1.0;
        double b = ((double)std::rand() / RAND_MAX)*49.0 + 1.0;

        double c_min = std::fabs(a - b) + 0.01;
        double c_max = a + b - 0.01;
        if(c_max <= c_min + EPSILON) {
            return create();
        }
        double c = ((double)std::rand() / RAND_MAX)*(c_max - c_min) + c_min;
        
        if ((a + c <= b + EPSILON) || (b + c <= a + EPSILON)) {
            return create();
        }
        else {
            return new triangle(a, b, c);
        }
    }
    else {
        double r = ((double)std::rand() / RAND_MAX)*49.0 + 1.0;
        return new circle(r);
    }
}
