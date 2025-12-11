#pragma once
#include <string>
#include "figure.h"


class string_to_figure {
    
public:
    figure* create_from(std::string representation);
};